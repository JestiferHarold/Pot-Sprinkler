export function conformPassword() {
  var password = document.getElementById("password");
  var conformPassword = document.getElementById("conformpassowrd");

  console.log(password.value);

  if (conformPassword.value == password.value) {
    return true;
  }

  return false;
}
