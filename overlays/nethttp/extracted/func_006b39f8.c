void func_006b39f8() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x40;                                            // 0x006b39f8: addiu $sp, $sp, -0x40
    *(uint64_t*)((sp) + 0x10) = s1;                             // 0x006b39fc: sd $s1, 0x10($sp)
    *(uint64_t*)(sp) = s0;                                      // 0x006b3a00: sd $s0, 0($sp)
    s1 = a1;                                                    // 0x006b3a04: move $s1, $a1
    *(uint64_t*)((sp) + 0x30) = ra;                             // 0x006b3a08: sd $ra, 0x30($sp)
    s0 = a0;                                                    // 0x006b3a0c: move $s0, $a0
    if (s1 == 0) goto label_0x6b3aa4;                           // 0x006b3a10: beqz $s1, 0x6b3aa4
    *(uint64_t*)((sp) + 0x20) = s2;                             // 0x006b3a14: sd $s2, 0x20($sp)
    v0 = *(int8_t*)(s1);                                        // 0x006b3a18: lb $v0, 0($s1)
    if (v0 == 0) goto label_0x6b3aa8;                           // 0x006b3a1c: beqz $v0, 0x6b3aa8
    v0 = s0;                                                    // 0x006b3a20: move $v0, $s0
    if (s1 == s0) goto label_0x6b3aac;                          // 0x006b3a24: beq $s1, $s0, 0x6b3aac
    ra = *(int64_t*)((sp) + 0x30);                              // 0x006b3a28: ld $ra, 0x30($sp)
    if (s0 == 0) goto label_0x6b3a78;                           // 0x006b3a2c: beqz $s0, 0x6b3a78
    /* nop */                                                   // 0x006b3a30: nop 
    func_0010ae00();  // 10ae00                                 // 0x006b3a34: jal 0x10ae00
    a0 = s0;                                                    // 0x006b3a38: move $a0, $s0
    s2 = v0;                                                    // 0x006b3a3c: move $s2, $v0
    func_0010ae00();  // 10ae00                                 // 0x006b3a40: jal 0x10ae00
    a0 = s1;                                                    // 0x006b3a44: move $a0, $s1
    v0 = s2 + v0;                                               // 0x006b3a48: addu $v0, $s2, $v0
    a0 = s0;                                                    // 0x006b3a4c: move $a0, $s0
    func_006b9830();  // 6b9830                                 // 0x006b3a50: jal 0x6b9830
    a1 = v0 + 1;                                                // 0x006b3a54: addiu $a1, $v0, 1
    s0 = v0;                                                    // 0x006b3a58: move $s0, $v0
    if (s0 == 0) goto label_0x6b3aa8;                           // 0x006b3a5c: beqz $s0, 0x6b3aa8
    v0 = 0;                                                     // 0x006b3a60: move $v0, $zero
    a0 = s0 + s2;                                               // 0x006b3a64: addu $a0, $s0, $s2
    func_0010ac68();  // 10ac68                                 // 0x006b3a68: jal 0x10ac68
    a1 = s1;                                                    // 0x006b3a6c: move $a1, $s1
    goto label_0x6b3aa8;                                        // 0x006b3a70: b 0x6b3aa8
    v0 = s0;                                                    // 0x006b3a74: move $v0, $s0
label_0x6b3a78:
    func_0010ae00();  // 10ae00                                 // 0x006b3a78: jal 0x10ae00
    a0 = s1;                                                    // 0x006b3a7c: move $a0, $s1
    func_006b97c0();  // 6b97c0                                 // 0x006b3a80: jal 0x6b97c0
    a0 = v0 + 1;                                                // 0x006b3a84: addiu $a0, $v0, 1
    s0 = v0;                                                    // 0x006b3a88: move $s0, $v0
    if (s0 != 0) goto label_0x6b3a9c;                           // 0x006b3a8c: bnez $s0, 0x6b3a9c
    a1 = s1;                                                    // 0x006b3a90: move $a1, $s1
    goto label_0x6b3aa8;                                        // 0x006b3a94: b 0x6b3aa8
    v0 = 0;                                                     // 0x006b3a98: move $v0, $zero
label_0x6b3a9c:
    func_0010ac68();  // 10ac68                                 // 0x006b3a9c: jal 0x10ac68
    a0 = s0;                                                    // 0x006b3aa0: move $a0, $s0
label_0x6b3aa4:
    v0 = s0;                                                    // 0x006b3aa4: move $v0, $s0
label_0x6b3aa8:
    ra = *(int64_t*)((sp) + 0x30);                              // 0x006b3aa8: ld $ra, 0x30($sp)
label_0x6b3aac:
    s2 = *(int64_t*)((sp) + 0x20);                              // 0x006b3aac: ld $s2, 0x20($sp)
    s1 = *(int64_t*)((sp) + 0x10);                              // 0x006b3ab0: ld $s1, 0x10($sp)
    s0 = *(int64_t*)(sp);                                       // 0x006b3ab4: ld $s0, 0($sp)
    return;                                                     // 0x006b3ab8: jr $ra
    sp = sp + 0x40;                                             // 0x006b3abc: addiu $sp, $sp, 0x40
}