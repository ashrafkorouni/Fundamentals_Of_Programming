using System;
using System.Collections.Generic;
using System.ComponentModel;
using System.Data;
using System.Drawing;
using System.Linq;
using System.Text;
using System.Threading.Tasks;
using System.Windows.Forms;

namespace Lesson01_ImplementUserControl
{
    public partial class ctrlSampleCalc : UserControl
    {
        public ctrlSampleCalc()
        {
            InitializeComponent();
        }

        public float Result
        {
            get
            {
                return (float)(Convert.ToDouble(lblResult.Text));
            }
        }

        public float FirstNumber
        {
            get
            {
                if (!string.IsNullOrEmpty(textBox1.Text))
                {
                    return (float)(Convert.ToDouble(textBox1.Text));

                }
                else
                    return 0;

            }
        }
        public float SecondNumber
        {
            get
            {
                if (!string.IsNullOrEmpty(textBox2.Text))
                {

                    return (float)(Convert.ToDouble(textBox2.Text));
                }
                else
                    return 0;
            }
        }
        private void btnCalculate_Click(object sender, EventArgs e)
        {
            lblResult.Text = ((int.Parse(textBox1.Text) + int.Parse(textBox2.Text)).ToString());
        }
    }
}
