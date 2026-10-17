void func_006bf080() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x40;                                            // 0x006bf080: addiu $sp, $sp, -0x40
    *(uint64_t*)((sp) + 0x10) = s0;                             // 0x006bf084: sd $s0, 0x10($sp)
    *(uint64_t*)((sp) + 0x30) = ra;                             // 0x006bf088: sd $ra, 0x30($sp)
    s0 = a0;                                                    // 0x006bf08c: move $s0, $a0
    *(uint64_t*)((sp) + 0x20) = s1;                             // 0x006bf090: sd $s1, 0x20($sp)
    t1 = *(int32_t*)(s0);                                       // 0x006bf094: lw $t1, 0($s0)
    if (t0 == 0) goto label_0x6bf17c;                           // 0x006bf098: beqz $t0, 0x6bf17c
    *(uint32_t*)(sp) = t1;                                      // 0x006bf09c: sw $t1, 0($sp)
    a0 = t1;                                                    // 0x006bf0a0: move $a0, $t1
    v1 = 0x1f;                                                  // 0x006bf0a4: addiu $v1, $zero, 0x1f
    v0 = *(uint8_t*)(a0);                                       // 0x006bf0a8: lbu $v0, 0($a0)
    t2 = v0 & 0x1f;                                             // 0x006bf0ac: andi $t2, $v0, 0x1f
    s1 = v0 & 0x20;                                             // 0x006bf0b0: andi $s1, $v0, 0x20
    if (t2 != v1) goto label_0x6bf130;                          // 0x006bf0b4: bne $t2, $v1, 0x6bf130
    t3 = v0 & 0xc0;                                             // 0x006bf0b8: andi $t3, $v0, 0xc0
    v1 = a0 + 1;                                                // 0x006bf0bc: addiu $v1, $a0, 1
    t0 = t0 + -1;                                               // 0x006bf0c0: daddiu $t0, $t0, -1
    if (t0 == 0) goto label_0x6bf17c;                           // 0x006bf0c4: beqz $t0, 0x6bf17c
    *(uint32_t*)(sp) = v1;                                      // 0x006bf0c8: sw $v1, 0($sp)
    v0 = *(uint8_t*)((a0) + 1);                                 // 0x006bf0cc: lbu $v0, 1($a0)
    goto label_0x6bf0fc;                                        // 0x006bf0d0: b 0x6bf0fc
    t1 = 0;                                                     // 0x006bf0d4: move $t1, $zero
label_0x6bf0d8:
    v0 = *(uint8_t*)(a0);                                       // 0x006bf0d8: lbu $v0, 0($a0)
    v1 = a0 + 1;                                                // 0x006bf0dc: addiu $v1, $a0, 1
    t1 = t1 << 7;  // 64-bit                                    // 0x006bf0e0: dsll $t1, $t1, 7
    *(uint32_t*)(sp) = v1;                                      // 0x006bf0e4: sw $v1, 0($sp)
    v0 = v0 & 0x7f;                                             // 0x006bf0e8: andi $v0, $v0, 0x7f
    t0 = t0 + -1;                                               // 0x006bf0ec: daddiu $t0, $t0, -1
    if (t0 == 0) goto label_0x6bf17c;                           // 0x006bf0f0: beqz $t0, 0x6bf17c
    t1 = t1 | v0;                                               // 0x006bf0f4: or $t1, $t1, $v0
    v0 = *(uint8_t*)(v1);                                       // 0x006bf0f8: lbu $v0, 0($v1)
label_0x6bf0fc:
    v0 = v0 & 0x80;                                             // 0x006bf0fc: andi $v0, $v0, 0x80
    if (v0 != 0) goto label_0x6bf0d8;                           // 0x006bf100: bnez $v0, 0x6bf0d8
    a0 = v1;                                                    // 0x006bf104: move $a0, $v1
    v0 = *(uint8_t*)(v1);                                       // 0x006bf108: lbu $v0, 0($v1)
    t1 = t1 << 7;  // 64-bit                                    // 0x006bf10c: dsll $t1, $t1, 7
    v1 = v1 + 1;                                                // 0x006bf110: addiu $v1, $v1, 1
    v0 = v0 & 0x7f;                                             // 0x006bf114: andi $v0, $v0, 0x7f
    *(uint32_t*)(sp) = v1;                                      // 0x006bf118: sw $v1, 0($sp)
    t1 = t1 | v0;                                               // 0x006bf11c: or $t1, $t1, $v0
    v1 = (int64_t)t1 << 0x20;                                   // 0x006bf120: dsll32 $v1, $t1, 0
    v1 = (int64_t)v1 >> 0x20;                                   // 0x006bf124: dsra32 $v1, $v1, 0
    goto label_0x6bf148;                                        // 0x006bf128: b 0x6bf148
    *(uint32_t*)(a2) = v1;                                      // 0x006bf12c: sw $v1, 0($a2)
label_0x6bf130:
    v0 = t1 + 1;                                                // 0x006bf130: addiu $v0, $t1, 1
    v1 = t2;                                                    // 0x006bf134: move $v1, $t2
    t0 = t0 + -1;                                               // 0x006bf138: daddiu $t0, $t0, -1
    if (t0 == 0) goto label_0x6bf17c;                           // 0x006bf13c: beqz $t0, 0x6bf17c
    *(uint32_t*)(sp) = v0;                                      // 0x006bf140: sw $v0, 0($sp)
    *(uint32_t*)(a2) = v1;                                      // 0x006bf144: sw $v1, 0($a2)
label_0x6bf148:
    a0 = sp;                                                    // 0x006bf148: move $a0, $sp
    a2 = a1;                                                    // 0x006bf14c: move $a2, $a1
    *(uint32_t*)(a3) = t3;                                      // 0x006bf150: sw $t3, 0($a3)
    a3 = (int64_t)t0 << 0x20;                                   // 0x006bf154: dsll32 $a3, $t0, 0
    a3 = (int64_t)a3 >> 0x20;                                   // 0x006bf158: dsra32 $a3, $a3, 0
    func_006bf1b0();  // 6bf1b0                                 // 0x006bf15c: jal 0x6bf1b0
    a1 = sp | 4;                                                // 0x006bf160: ori $a1, $sp, 4
    if (v0 == 0) goto label_0x6bf17c;                           // 0x006bf164: beqz $v0, 0x6bf17c
    v0 = *(int32_t*)((sp) + 4);                                 // 0x006bf168: lw $v0, 4($sp)
    v1 = *(int32_t*)(sp);                                       // 0x006bf16c: lw $v1, 0($sp)
    v0 = s1 | v0;                                               // 0x006bf170: or $v0, $s1, $v0
    goto label_0x6bf198;                                        // 0x006bf174: b 0x6bf198
    *(uint32_t*)(s0) = v1;                                      // 0x006bf178: sw $v1, 0($s0)
label_0x6bf17c:
    a0 = 0xd;                                                   // 0x006bf17c: addiu $a0, $zero, 0xd
    a1 = 0x6b;                                                  // 0x006bf180: addiu $a1, $zero, 0x6b
    a2 = 0x78;                                                  // 0x006bf184: addiu $a2, $zero, 0x78
    a3 = 0;                                                     // 0x006bf188: move $a3, $zero
    func_006d2f80();  // 6d2f80                                 // 0x006bf18c: jal 0x6d2f80
    t0 = 0;                                                     // 0x006bf190: move $t0, $zero
    v0 = 0x80;                                                  // 0x006bf194: addiu $v0, $zero, 0x80
label_0x6bf198:
    ra = *(int64_t*)((sp) + 0x30);                              // 0x006bf198: ld $ra, 0x30($sp)
    s1 = *(int64_t*)((sp) + 0x20);                              // 0x006bf19c: ld $s1, 0x20($sp)
    s0 = *(int64_t*)((sp) + 0x10);                              // 0x006bf1a0: ld $s0, 0x10($sp)
    return;                                                     // 0x006bf1a4: jr $ra
    sp = sp + 0x40;                                             // 0x006bf1a8: addiu $sp, $sp, 0x40
}