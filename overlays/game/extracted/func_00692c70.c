void func_00692c70() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x00692c70: addiu $sp, $sp, -0x10
    a0 = 0x76 << 16;                                            // 0x00692c74: lui $a0, 0x76
    *(uint64_t*)(sp) = ra;                                      // 0x00692c78: sd $ra, 0($sp)
    a0 = 0x0075f140;  // a0 + -0xec0                            // 0x00692c7c: addiu $a0, $a0, -0xec0
    a1 = 0;                                                     // 0x00692c80: move $a1, $zero
    func_00107c70();  // 107c70                                 // 0x00692c84: jal 0x107c70
    a2 = 0x980;                                                 // 0x00692c88: addiu $a2, $zero, 0x980
    a0 = 0x0024b1cc;  // gp-0x5f24                              // 0x00692c8c: addiu $a0, $gp, -0x5f24
    a1 = 0;                                                     // 0x00692c90: move $a1, $zero
    func_00107c70();  // 107c70                                 // 0x00692c94: jal 0x107c70
    a2 = 2;                                                     // 0x00692c98: addiu $a2, $zero, 2
    a3 = 0;                                                     // 0x00692c9c: move $a3, $zero
    a0 = 0x76 << 16;                                            // 0x00692ca0: lui $a0, 0x76
    a0 = 0x0075f0c0;  // a0 + -0xf40                            // 0x00692ca4: addiu $a0, $a0, -0xf40
    v1 = a3 << 6;                                               // 0x00692ca8: sll $v1, $a3, 6
label_0x692cac:
    a2 = 0xf;                                                   // 0x00692cac: addiu $a2, $zero, 0xf
    a1 = a0 + v1;                                               // 0x00692cb0: addu $a1, $a0, $v1
label_0x692cb4:
    v1 = a2 << 2;                                               // 0x00692cb4: sll $v1, $a2, 2
    v1 = a1 + v1;                                               // 0x00692cb8: addu $v1, $a1, $v1
    a2 = a2 + -1;                                               // 0x00692cbc: addiu $a2, $a2, -1
    *(uint32_t*)(v1) = 0;                                       // 0x00692cc0: sw $zero, 0($v1)
    /* nop */                                                   // 0x00692cc4: nop 
    if (a2 >= 0) goto label_0x692cb4;                           // 0x00692cc8: bgez $a2, 0x692cb4
    /* nop */                                                   // 0x00692ccc: nop 
    a3 = a3 + 1;                                                // 0x00692cd0: addiu $a3, $a3, 1
    v1 = (a3 < 2) ? 1 : 0;                                      // 0x00692cd4: slti $v1, $a3, 2
    if (v1 != 0) goto label_0x692cac;                           // 0x00692cd8: bnez $v1, 0x692cac
    v1 = a3 << 6;                                               // 0x00692cdc: sll $v1, $a3, 6
    ra = *(int64_t*)(sp);                                       // 0x00692ce0: ld $ra, 0($sp)
    return;                                                     // 0x00692ce4: jr $ra
    sp = sp + 0x10;                                             // 0x00692ce8: addiu $sp, $sp, 0x10
}