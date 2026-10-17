void func_006c9a50() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x60;                                            // 0x006c9a50: addiu $sp, $sp, -0x60
    *(uint64_t*)((sp) + 0x10) = s1;                             // 0x006c9a54: sd $s1, 0x10($sp)
    *(uint64_t*)((sp) + 0x40) = s4;                             // 0x006c9a58: sd $s4, 0x40($sp)
    s1 = a1;                                                    // 0x006c9a5c: move $s1, $a1
    *(uint64_t*)((sp) + 0x20) = s2;                             // 0x006c9a60: sd $s2, 0x20($sp)
    s4 = 0;                                                     // 0x006c9a64: move $s4, $zero
    *(uint64_t*)(sp) = s0;                                      // 0x006c9a68: sd $s0, 0($sp)
    s2 = a0;                                                    // 0x006c9a6c: move $s2, $a0
    *(uint64_t*)((sp) + 0x50) = ra;                             // 0x006c9a70: sd $ra, 0x50($sp)
    s0 = a2;                                                    // 0x006c9a74: move $s0, $a2
    *(uint64_t*)((sp) + 0x30) = s3;                             // 0x006c9a78: sd $s3, 0x30($sp)
    if (s0 <= 0) goto label_0x6c9ab8;                           // 0x006c9a7c: blez $s0, 0x6c9ab8
    *(uint8_t*)(s1) = 0;                                        // 0x006c9a80: sb $zero, 0($s1)
    a0 = *(int32_t*)((s2) + 0x1c);                              // 0x006c9a84: lw $a0, 0x1c($s2)
    a1 = 0;                                                     // 0x006c9a88: move $a1, $zero
    func_00118b38();  // 118b38                                 // 0x006c9a8c: jal 0x118b38
    a2 = 1;                                                     // 0x006c9a90: addiu $a2, $zero, 1
    s3 = v0;                                                    // 0x006c9a94: move $s3, $v0
    v0 = -1;                                                    // 0x006c9a98: addiu $v0, $zero, -1
    if (s3 == v0) goto label_0x6c9ab8;                          // 0x006c9a9c: beq $s3, $v0, 0x6c9ab8
    a2 = s0 + -1;                                               // 0x006c9aa0: addiu $a2, $s0, -1
    a0 = *(int32_t*)((s2) + 0x1c);                              // 0x006c9aa4: lw $a0, 0x1c($s2)
    func_00118d70();  // 118d70                                 // 0x006c9aa8: jal 0x118d70
    a1 = s1;                                                    // 0x006c9aac: move $a1, $s1
    if (v0 > 0) goto label_0x6c9ac0;                            // 0x006c9ab0: bgtz $v0, 0x6c9ac0
    a1 = 0x71 << 16;                                            // 0x006c9ab4: lui $a1, 0x71
label_0x6c9ab8:
    goto label_0x6c9b20;                                        // 0x006c9ab8: b 0x6c9b20
    v0 = 0;                                                     // 0x006c9abc: move $v0, $zero
label_0x6c9ac0:
    a0 = s1;                                                    // 0x006c9ac0: move $a0, $s1
    func_0010ad80();  // 10ad80                                 // 0x006c9ac4: jal 0x10ad80
    a1 = 0x0070aa30;  // a1 + -0x55d0                           // 0x006c9ac8: addiu $a1, $a1, -0x55d0
    s0 = v0;                                                    // 0x006c9acc: move $s0, $v0
    a0 = s1 + s0;                                               // 0x006c9ad0: addu $a0, $s1, $s0
    v1 = *(int8_t*)(a0);                                        // 0x006c9ad4: lb $v1, 0($a0)
    s0 = s0 + 1;                                                // 0x006c9ad8: addiu $s0, $s0, 1
    v1 = v1 ^ 0xa;                                              // 0x006c9adc: xori $v1, $v1, 0xa
    if (v1 != 0) s0 = v0;                                       // 0x006c9ae0: movn $s0, $v0, $v1
    v0 = s1 + s0;                                               // 0x006c9ae4: addu $v0, $s1, $s0
    *(uint8_t*)(v0) = 0;                                        // 0x006c9ae8: sb $zero, 0($v0)
    v1 = *(int8_t*)(s1);                                        // 0x006c9aec: lb $v1, 0($s1)
    if (v1 == 0) { a0 = *(int32_t*)((s2) + 0x1c); goto label_0x6c9b08; }  // 0x006c9af0: beqzl $v1, 0x6c9b08
    /* (delay slot executed only when the branch above is taken) */  // 0x006c9af4: lw $a0, 0x1c($s2)
    func_0010ae00();  // 10ae00                                 // 0x006c9af8: jal 0x10ae00
    a0 = s1;                                                    // 0x006c9afc: move $a0, $s1
    s4 = v0;                                                    // 0x006c9b00: move $s4, $v0
    a0 = *(int32_t*)((s2) + 0x1c);                              // 0x006c9b04: lw $a0, 0x1c($s2)
label_0x6c9b08:
    a1 = s3 + s0;                                               // 0x006c9b08: addu $a1, $s3, $s0
    func_00118b38();  // 118b38                                 // 0x006c9b0c: jal 0x118b38
    a2 = 0;                                                     // 0x006c9b10: move $a2, $zero
    v0 = ~v0;                                                   // 0x006c9b14: not $v0, $v0
    if (v0 == 0) s4 = 0;                                        // 0x006c9b18: movz $s4, $zero, $v0
    v0 = s4;                                                    // 0x006c9b1c: move $v0, $s4
label_0x6c9b20:
    ra = *(int64_t*)((sp) + 0x50);                              // 0x006c9b20: ld $ra, 0x50($sp)
    s4 = *(int64_t*)((sp) + 0x40);                              // 0x006c9b24: ld $s4, 0x40($sp)
    s3 = *(int64_t*)((sp) + 0x30);                              // 0x006c9b28: ld $s3, 0x30($sp)
    s2 = *(int64_t*)((sp) + 0x20);                              // 0x006c9b2c: ld $s2, 0x20($sp)
    s1 = *(int64_t*)((sp) + 0x10);                              // 0x006c9b30: ld $s1, 0x10($sp)
    s0 = *(int64_t*)(sp);                                       // 0x006c9b34: ld $s0, 0($sp)
    return;                                                     // 0x006c9b38: jr $ra
    sp = sp + 0x60;                                             // 0x006c9b3c: addiu $sp, $sp, 0x60
}