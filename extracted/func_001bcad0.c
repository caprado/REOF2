void func_001bcad0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x60;                                            // 0x001bcad0: addiu $sp, $sp, -0x60
    v0 = 1;                                                     // 0x001bcad4: addiu $v0, $zero, 1
    *(uint64_t*)(sp) = ra;                                      // 0x001bcad8: sd $ra, 0($sp)
    a0 = sp + 0x40;                                             // 0x001bcadc: addiu $a0, $sp, 0x40
    *(uint32_t*)((sp) + 0x44) = v0;                             // 0x001bcae0: sw $v0, 0x44($sp)
    *(uint32_t*)((sp) + 0x48) = 0;                              // 0x001bcae4: sw $zero, 0x48($sp)
    func_001142e0();  // 1142e0                                 // 0x001bcae8: jal 0x1142e0
    *(uint32_t*)((sp) + 0x54) = 0;                              // 0x001bcaec: sw $zero, 0x54($sp)
    func_001141d0();  // 1141d0                                 // 0x001bcaf0: jal 0x1141d0
    g_002494a4 = v0;  // Global at 0x002494a4 (gp-0x7c4c)       // 0x001bcaf4: sw $v0, -0x7c4c($gp)
    a0 = v0;                                                    // 0x001bcaf8: move $a0, $v0
    func_00114170();  // 114170                                 // 0x001bcafc: jal 0x114170
    a1 = 2;                                                     // 0x001bcb00: addiu $a1, $zero, 2
    v0 = 0x2000;                                                // 0x001bcb04: addiu $v0, $zero, 0x2000
    v1 = 0x002510f0;  // gp+0x0                                 // 0x001bcb08: addiu $v1, $gp, 0
    *(uint32_t*)((sp) + 0x1c) = v0;                             // 0x001bcb0c: sw $v0, 0x1c($sp)
    a0 = sp + 0x10;                                             // 0x001bcb10: addiu $a0, $sp, 0x10
    v0 = 0x1c << 16;                                            // 0x001bcb14: lui $v0, 0x1c
    *(uint32_t*)((sp) + 0x20) = v1;                             // 0x001bcb18: sw $v1, 0x20($sp)
    v0 = 0x001bcb70;  // v0 + -0x3490                           // 0x001bcb1c: addiu $v0, $v0, -0x3490
    v1 = 0x31 << 16;                                            // 0x001bcb20: lui $v1, 0x31
    *(uint32_t*)((sp) + 0x14) = v0;                             // 0x001bcb24: sw $v0, 0x14($sp)
    v1 = 0x00313c00;  // v1 + 0x3c00                            // 0x001bcb28: addiu $v1, $v1, 0x3c00
    v0 = 1;                                                     // 0x001bcb2c: addiu $v0, $zero, 1
    *(uint32_t*)((sp) + 0x18) = v1;                             // 0x001bcb30: sw $v1, 0x18($sp)
    func_001140e0();  // 1140e0                                 // 0x001bcb34: jal 0x1140e0
    *(uint32_t*)((sp) + 0x24) = v0;                             // 0x001bcb38: sw $v0, 0x24($sp)
    g_002494a8 = v0;  // Global at 0x002494a8 (gp-0x7c48)       // 0x001bcb3c: sw $v0, -0x7c48($gp)
    a1 = g_002494a4;  // Global at 0x002494a4 (gp-0x7c4c)       // 0x001bcb40: lw $a1, -0x7c4c($gp)
    func_00114100();  // 114100                                 // 0x001bcb44: jal 0x114100
    a0 = g_002494a8;  // Global at 0x002494a8 (gp-0x7c48)       // 0x001bcb48: lw $a0, -0x7c48($gp)
    a1 = g_002494a4;  // Global at 0x002494a4 (gp-0x7c4c)       // 0x001bcb4c: lw $a1, -0x7c4c($gp)
    a0 = 0x1c << 16;                                            // 0x001bcb50: lui $a0, 0x1c
    func_00100708();  // 100708                                 // 0x001bcb54: jal 0x100708
    a0 = 0x001bccf0;  // a0 + -0x3310                           // 0x001bcb58: addiu $a0, $a0, -0x3310
    ra = *(int64_t*)(sp);                                       // 0x001bcb5c: ld $ra, 0($sp)
    return;                                                     // 0x001bcb60: jr $ra
    sp = sp + 0x60;                                             // 0x001bcb64: addiu $sp, $sp, 0x60
}