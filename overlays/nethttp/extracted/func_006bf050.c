void func_006bf050() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x006bf050: addiu $sp, $sp, -0x30
    t2 = a1;                                                    // 0x006bf054: move $t2, $a1
    *(uint64_t*)((sp) + 0x10) = s0;                             // 0x006bf058: sd $s0, 0x10($sp)
    v1 = 0x20;                                                  // 0x006bf05c: addiu $v1, $zero, 0x20
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x006bf060: sd $ra, 0x20($sp)
    s0 = a0;                                                    // 0x006bf064: move $s0, $a0
    t0 = t0 & 0xc0;                                             // 0x006bf068: andi $t0, $t0, 0xc0
    if (t2 == 0) v1 = 0;                                        // 0x006bf06c: movz $v1, $zero, $t2
    t1 = *(int32_t*)(s0);                                       // 0x006bf070: lw $t1, 0($s0)
    a1 = a2;                                                    // 0x006bf074: move $a1, $a2
    v1 = v1 | t0;                                               // 0x006bf078: or $v1, $v1, $t0
    v0 = (a3 < 0x1f) ? 1 : 0;                                   // 0x006bf07c: slti $v0, $a3, 0x1f
    if (v0 == 0) goto label_0x6bf0a4;                           // 0x006bf080: beqz $v0, 0x6bf0a4
    *(uint32_t*)(sp) = t1;                                      // 0x006bf084: sw $t1, 0($sp)
    v0 = a3 & 0x1f;                                             // 0x006bf088: andi $v0, $a3, 0x1f
    v0 = v1 | v0;                                               // 0x006bf08c: or $v0, $v1, $v0
    *(uint8_t*)(t1) = v0;                                       // 0x006bf090: sb $v0, 0($t1)
    v1 = *(int32_t*)(sp);                                       // 0x006bf094: lw $v1, 0($sp)
    v1 = v1 + 1;                                                // 0x006bf098: addiu $v1, $v1, 1
    goto label_0x6bf108;                                        // 0x006bf09c: b 0x6bf108
    *(uint32_t*)(sp) = v1;                                      // 0x006bf0a0: sw $v1, 0($sp)
label_0x6bf0a4:
    v0 = v1 | 0x1f;                                             // 0x006bf0a4: ori $v0, $v1, 0x1f
    a0 = (a3 < 0x80) ? 1 : 0;                                   // 0x006bf0a8: slti $a0, $a3, 0x80
    *(uint8_t*)(t1) = v0;                                       // 0x006bf0ac: sb $v0, 0($t1)
    v1 = *(int32_t*)(sp);                                       // 0x006bf0b0: lw $v1, 0($sp)
    v1 = v1 + 1;                                                // 0x006bf0b4: addiu $v1, $v1, 1
    if (a0 != 0) goto label_0x6bf0f0;                           // 0x006bf0b8: bnez $a0, 0x6bf0f0
    *(uint32_t*)(sp) = v1;                                      // 0x006bf0bc: sw $v1, 0($sp)
    t0 = -0x80;                                                 // 0x006bf0c0: addiu $t0, $zero, -0x80
    /* nop */                                                   // 0x006bf0c4: nop 
label_0x6bf0c8:
    v0 = a3 & 0x7f;                                             // 0x006bf0c8: andi $v0, $a3, 0x7f
    v1 = *(int32_t*)(sp);                                       // 0x006bf0cc: lw $v1, 0($sp)
    v0 = v0 | t0;                                               // 0x006bf0d0: or $v0, $v0, $t0
    a3 = a3 >> 7;                                               // 0x006bf0d4: sra $a3, $a3, 7
    *(uint8_t*)(v1) = v0;                                       // 0x006bf0d8: sb $v0, 0($v1)
    a0 = (a3 < 0x80) ? 1 : 0;                                   // 0x006bf0dc: slti $a0, $a3, 0x80
    v0 = *(int32_t*)(sp);                                       // 0x006bf0e0: lw $v0, 0($sp)
    v0 = v0 + 1;                                                // 0x006bf0e4: addiu $v0, $v0, 1
    if (a0 == 0) goto label_0x6bf0c8;                           // 0x006bf0e8: beqz $a0, 0x6bf0c8
    *(uint32_t*)(sp) = v0;                                      // 0x006bf0ec: sw $v0, 0($sp)
label_0x6bf0f0:
    a0 = *(int32_t*)(sp);                                       // 0x006bf0f0: lw $a0, 0($sp)
    v1 = a3 & 0x7f;                                             // 0x006bf0f4: andi $v1, $a3, 0x7f
    *(uint8_t*)(a0) = v1;                                       // 0x006bf0f8: sb $v1, 0($a0)
    v0 = *(int32_t*)(sp);                                       // 0x006bf0fc: lw $v0, 0($sp)
    v0 = v0 + 1;                                                // 0x006bf100: addiu $v0, $v0, 1
    *(uint32_t*)(sp) = v0;                                      // 0x006bf104: sw $v0, 0($sp)
label_0x6bf108:
    v0 = 2;                                                     // 0x006bf108: addiu $v0, $zero, 2
    if (t2 != v0) goto label_0x6bf134;                          // 0x006bf10c: bne $t2, $v0, 0x6bf134
    /* nop */                                                   // 0x006bf110: nop 
    if (a1 != 0) goto label_0x6bf134;                           // 0x006bf114: bnez $a1, 0x6bf134
    a0 = *(int32_t*)(sp);                                       // 0x006bf118: lw $a0, 0($sp)
    v1 = 0x80;                                                  // 0x006bf11c: addiu $v1, $zero, 0x80
    *(uint8_t*)(a0) = v1;                                       // 0x006bf120: sb $v1, 0($a0)
    v0 = *(int32_t*)(sp);                                       // 0x006bf124: lw $v0, 0($sp)
    v0 = v0 + 1;                                                // 0x006bf128: addiu $v0, $v0, 1
    goto label_0x6bf13c;                                        // 0x006bf12c: b 0x6bf13c
    *(uint32_t*)(sp) = v0;                                      // 0x006bf130: sw $v0, 0($sp)
label_0x6bf134:
    func_006bf158();  // 6bf158                                 // 0x006bf134: jal 0x6bf158
    a0 = sp;                                                    // 0x006bf138: move $a0, $sp
label_0x6bf13c:
    v0 = *(int32_t*)(sp);                                       // 0x006bf13c: lw $v0, 0($sp)
    ra = *(int64_t*)((sp) + 0x20);                              // 0x006bf140: ld $ra, 0x20($sp)
    *(uint32_t*)(s0) = v0;                                      // 0x006bf144: sw $v0, 0($s0)
    s0 = *(int64_t*)((sp) + 0x10);                              // 0x006bf148: ld $s0, 0x10($sp)
    return;                                                     // 0x006bf14c: jr $ra
    sp = sp + 0x30;                                             // 0x006bf150: addiu $sp, $sp, 0x30
}