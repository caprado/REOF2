/** @category io/filesystem @status complete @author caprado */
void func_001bfb20() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    at = 0x31 << 16;                                            // 0x001bfb20: lui $at, 0x31
    v0 = 0x22 << 16;                                            // 0x001bfb24: lui $v0, 0x22
    g_00315fc0 = 0;  // Global at 0x00315fc0                    // 0x001bfb28: sw $zero, 0x5fc0($at)
    v1 = a0 << 2;                                               // 0x001bfb2c: sll $v1, $a0, 2
    at = 0x31 << 16;                                            // 0x001bfb30: lui $at, 0x31
    v0 = 0x0021cf18;  // v0 + -0x30e8                           // 0x001bfb34: addiu $v0, $v0, -0x30e8
    g_00315fc4 = 0;  // Global at 0x00315fc4                    // 0x001bfb38: sw $zero, 0x5fc4($at)
    v0 = v0 + v1;                                               // 0x001bfb3c: addu $v0, $v0, $v1
    at = 0x31 << 16;                                            // 0x001bfb40: lui $at, 0x31
    g_0031608c = 0;  // Global at 0x0031608c                    // 0x001bfb44: sw $zero, 0x608c($at)
    at = 0x31 << 16;                                            // 0x001bfb48: lui $at, 0x31
    g_00316094 = a0;  // Global at 0x00316094                   // 0x001bfb4c: sw $a0, 0x6094($at)
    at = 0x31 << 16;                                            // 0x001bfb50: lui $at, 0x31
    a0 = 0x31 << 16;                                            // 0x001bfb54: lui $a0, 0x31
    g_00316098 = 0;  // Global at 0x00316098                    // 0x001bfb58: sw $zero, 0x6098($at)
    v0 = *(int32_t*)(v0);                                       // 0x001bfb5c: lw $v0, 0($v0)
    a1 = *(int32_t*)((v0) + 0x4c);                              // 0x001bfb60: lw $a1, 0x4c($v0)
    return func_0010ac68();  // Tail call                       // 0x001bfb64: j 0x10ac68
    a0 = 0x00316010;  // a0 + 0x6010                            // 0x001bfb68: addiu $a0, $a0, 0x6010
}