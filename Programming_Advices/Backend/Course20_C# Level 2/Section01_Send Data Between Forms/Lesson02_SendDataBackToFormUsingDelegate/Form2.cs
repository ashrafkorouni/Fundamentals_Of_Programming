using System;
using System.Collections.Generic;
using System.ComponentModel;
using System.Data;
using System.Drawing;
using System.Linq;
using System.Text;
using System.Threading.Tasks;
using System.Windows.Forms;

namespace Lesson02_SendDataBackToFormUsingDelegate
{
    public partial class Form2 : Form
    {
        // Declare a Delegate.
        public delegate void DataBackEventHandler(object sender, int PersonID);

        // Declare an event using Delegate.
        public event DataBackEventHandler DataBack;

        public Form2()
        {
            InitializeComponent();
        }

        private void btnSendDataBack_Click(object sender, EventArgs e)
        {
            if (int.TryParse(textBox1.Text, out int PersonID))
            {
                DataBack?.Invoke(this, PersonID);
            }
            else
            {
                MessageBox.Show("PersonID should be a number.", "Invalid", MessageBoxButtons.OK, MessageBoxIcon.Error);
                return;
            }
            this.Close();
        }
    }
}
