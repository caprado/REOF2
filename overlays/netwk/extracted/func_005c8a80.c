void func_005c8a80() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x005c8a80: addiu $sp, $sp, -0x20
    at = 0x64 << 16;                                            // 0x005c8a84: lui $at, 0x64
    *(uint64_t*)(sp) = ra;                                      // 0x005c8a88: sd $ra, 0($sp)
    v0 = g_00638cac;  // Global at 0x00638cac                   // 0x005c8a8c: lb $v0, -0x7354($at)
    if (v0 != 0) goto label_0x5c8b38;                           // 0x005c8a90: bnez $v0, 0x5c8b38
    a0 = 0;                                                     // 0x005c8a94: move $a0, $zero
    a1 = 0x67 << 16;                                            // 0x005c8a98: lui $a1, 0x67
    a0 = sp + 0x1f;                                             // 0x005c8a9c: addiu $a0, $sp, 0x1f
    func_005582e0();  // 5582e0                                 // 0x005c8aa0: jal 0x5582e0
    a1 = 0x00671c50;  // a1 + 0x1c50                            // 0x005c8aa4: addiu $a1, $a1, 0x1c50
    a0 = sp + 0x18;                                             // 0x005c8aa8: addiu $a0, $sp, 0x18
    func_00558310();  // 558310                                 // 0x005c8aac: jal 0x558310
    a1 = v0;                                                    // 0x005c8ab0: move $a1, $v0
    a0 = sp + 0x14;                                             // 0x005c8ab4: addiu $a0, $sp, 0x14
    func_00558310();  // 558310                                 // 0x005c8ab8: jal 0x558310
    a1 = v0;                                                    // 0x005c8abc: move $a1, $v0
    a3 = *(uint8_t*)((sp) + 0x1f);                              // 0x005c8ac0: lbu $a3, 0x1f($sp)
    v1 = 0x63 << 16;                                            // 0x005c8ac4: lui $v1, 0x63
    at = 3 << 16;                                               // 0x005c8ac8: lui $at, 3
    a2 = v0;                                                    // 0x005c8acc: move $a2, $v0
    v1 = 0x00637cc0;  // v1 + 0x7cc0                            // 0x005c8ad0: addiu $v1, $v1, 0x7cc0
    at = 0x0003676c;  // at | 0x676c                            // 0x005c8ad4: ori $at, $at, 0x676c
    v0 = *(int32_t*)((sp) + 0x14);                              // 0x005c8ad8: lw $v0, 0x14($sp)
    a0 = *(int32_t*)((sp) + 0x18);                              // 0x005c8adc: lw $a0, 0x18($sp)
    a1 = a3 << 1;                                               // 0x005c8ae0: sll $a1, $a3, 1
    a1 = a1 + a3;                                               // 0x005c8ae4: addu $a1, $a1, $a3
    a1 = a1 << 2;                                               // 0x005c8ae8: sll $a1, $a1, 2
    v1 = v1 + a1;                                               // 0x005c8aec: addu $v1, $v1, $a1
    a3 = v1 + at;                                               // 0x005c8af0: addu $a3, $v1, $at
    v1 = *(int32_t*)((a3) + 4);                                 // 0x005c8af4: lw $v1, 4($a3)
    a1 = *(int32_t*)((a3) + 8);                                 // 0x005c8af8: lw $a1, 8($a3)
    v0 = v1 + v0;                                               // 0x005c8afc: addu $v0, $v1, $v0
    a0 = a1 + a0;                                               // 0x005c8b00: addu $a0, $a1, $a0
    *(uint32_t*)((a3) + 4) = v0;                                // 0x005c8b04: sw $v0, 4($a3)
    func_005583f0();  // 5583f0                                 // 0x005c8b08: jal 0x5583f0
    a1 = *(uint16_t*)((sp) + 0x14);                             // 0x005c8b0c: lhu $a1, 0x14($sp)
    a0 = *(uint8_t*)((sp) + 0x1f);                              // 0x005c8b10: lbu $a0, 0x1f($sp)
    at = 0x67 << 16;                                            // 0x005c8b14: lui $at, 0x67
    v1 = *(int32_t*)((sp) + 0x18);                              // 0x005c8b18: lw $v1, 0x18($sp)
    v0 = *(int32_t*)((sp) + 0x14);                              // 0x005c8b1c: lw $v0, 0x14($sp)
    g_0066e5ac = a0;  // Global at 0x0066e5ac                   // 0x005c8b20: sb $a0, -0x1a54($at)
    at = 0x67 << 16;                                            // 0x005c8b24: lui $at, 0x67
    g_0066e5b0 = v1;  // Global at 0x0066e5b0                   // 0x005c8b28: sw $v1, -0x1a50($at)
    at = 0x67 << 16;                                            // 0x005c8b2c: lui $at, 0x67
    g_0066e5b4 = v0;  // Global at 0x0066e5b4                   // 0x005c8b30: sw $v0, -0x1a4c($at)
    a0 = 0;                                                     // 0x005c8b34: move $a0, $zero
label_0x5c8b38:
    func_005578f0();  // 5578f0                                 // 0x005c8b38: jal 0x5578f0
    /* nop */                                                   // 0x005c8b3c: nop 
    ra = *(int64_t*)(sp);                                       // 0x005c8b40: ld $ra, 0($sp)
    return;                                                     // 0x005c8b44: jr $ra
    sp = sp + 0x20;                                             // 0x005c8b48: addiu $sp, $sp, 0x20
}