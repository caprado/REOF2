void func_0066f030() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x0066f030: addiu $sp, $sp, -0x20
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x0066f034: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x0066f038: sq $s0, 0($sp)
    s0 = *(int32_t*)(a0);                                       // 0x0066f03c: lw $s0, 0($a0)
    v0 = ((unsigned)s0 < (unsigned)0xc8) ? 1 : 0;               // 0x0066f040: sltiu $v0, $s0, 0xc8
    if (v0 != 0) goto label_0x66f05c;                           // 0x0066f044: bnez $v0, 0x66f05c
    v0 = 0x49 << 16;                                            // 0x0066f048: lui $v0, 0x49
    v0 = 0x004911c0;  // v0 + 0x11c0                            // 0x0066f04c: addiu $v0, $v0, 0x11c0
    v0 = v0 + s0;                                               // 0x0066f050: addu $v0, $v0, $s0
    v0 = *(uint8_t*)(v0);                                       // 0x0066f054: lbu $v0, 0($v0)
    s0 = v0 + 0xc8;                                             // 0x0066f058: addiu $s0, $v0, 0xc8
label_0x66f05c:
    func_006638f0();  // 6638f0                                 // 0x0066f05c: jal 0x6638f0
    a0 = s0;                                                    // 0x0066f060: move $a0, $s0
    v1 = 0x36 << 16;                                            // 0x0066f064: lui $v1, 0x36
    a1 = 0;                                                     // 0x0066f068: move $a1, $zero
    goto label_0x66f098;                                        // 0x0066f06c: b 0x66f098
    v1 = 0x00362c70;  // v1 + 0x2c70                            // 0x0066f070: addiu $v1, $v1, 0x2c70
label_0x66f074:
    v0 = *(uint16_t*)((v1) + 4);                                // 0x0066f074: lhu $v0, 4($v1)
    if (v0 != s0) goto label_0x66f090;                          // 0x0066f078: bne $v0, $s0, 0x66f090
    a0 = 1;                                                     // 0x0066f07c: addiu $a0, $zero, 1
    func_00660640();  // 660640                                 // 0x0066f080: jal 0x660640
    /* nop */                                                   // 0x0066f084: nop 
    goto label_0x66f0a8;                                        // 0x0066f088: b 0x66f0a8
    ra = *(int64_t*)((sp) + 0x10);                              // 0x0066f08c: ld $ra, 0x10($sp)
label_0x66f090:
    a1 = a1 + 1;                                                // 0x0066f090: addiu $a1, $a1, 1
    v1 = v1 + 0x78;                                             // 0x0066f094: addiu $v1, $v1, 0x78
label_0x66f098:
    v0 = (a1 < 0x40) ? 1 : 0;                                   // 0x0066f098: slti $v0, $a1, 0x40
    if (v0 != 0) goto label_0x66f074;                           // 0x0066f09c: bnez $v0, 0x66f074
    /* nop */                                                   // 0x0066f0a0: nop 
    ra = *(int64_t*)((sp) + 0x10);                              // 0x0066f0a4: ld $ra, 0x10($sp)
label_0x66f0a8:
    v0 = 0;                                                     // 0x0066f0a8: move $v0, $zero
    s0 = *(vec128_t*)(sp);                                      // 0x0066f0ac: lq $s0, 0($sp)
    return;                                                     // 0x0066f0b0: jr $ra
    sp = sp + 0x20;                                             // 0x0066f0b4: addiu $sp, $sp, 0x20
}