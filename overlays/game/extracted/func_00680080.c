void func_00680080() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x00680080: addiu $sp, $sp, -0x20
    v1 = 5;                                                     // 0x00680084: addiu $v1, $zero, 5
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x00680088: sd $ra, 0x10($sp)
    a1 = 1;                                                     // 0x0068008c: addiu $a1, $zero, 1
    *(vec128_t*)(sp) = s0;                                      // 0x00680090: sq $s0, 0($sp)
    *(uint8_t*)((a0) + 1) = 0;                                  // 0x00680094: sb $zero, 1($a0)
    *(uint16_t*)((a0) + 0x546) = v1;                            // 0x00680098: sh $v1, 0x546($a0)
    v1 = 0xff;                                                  // 0x0068009c: addiu $v1, $zero, 0xff
    *(uint8_t*)((a0) + 0x32) = v1;                              // 0x006800a0: sb $v1, 0x32($a0)
    *(uint8_t*)((a0) + 0xbbd) = a1;                             // 0x006800a4: sb $a1, 0xbbd($a0)
    v1 = *(int32_t*)((a0) + 0xcb0);                             // 0x006800a8: lw $v1, 0xcb0($a0)
    v1 = v1 | 0x201;                                            // 0x006800ac: ori $v1, $v1, 0x201
    *(uint32_t*)((a0) + 0xcb0) = v1;                            // 0x006800b0: sw $v1, 0xcb0($a0)
    v1 = *(int32_t*)((a0) + 0xcb0);                             // 0x006800b4: lw $v1, 0xcb0($a0)
    v1 = v1 | 8;                                                // 0x006800b8: ori $v1, $v1, 8
    *(uint32_t*)((a0) + 0xcb0) = v1;                            // 0x006800bc: sw $v1, 0xcb0($a0)
    a3 = *(uint8_t*)((a0) + 0xa);                               // 0x006800c0: lbu $a3, 0xa($a0)
    if (a3 == a1) goto label_0x680168;                          // 0x006800c4: beq $a3, $a1, 0x680168
    s0 = a0;                                                    // 0x006800c8: move $s0, $a0
    if (a3 == 0) goto label_0x6800dc;                           // 0x006800cc: beqz $a3, 0x6800dc
    /* nop */                                                   // 0x006800d0: nop 
    goto label_0x68019c;                                        // 0x006800d4: b 0x68019c
    ra = *(int64_t*)((sp) + 0x10);                              // 0x006800d8: ld $ra, 0x10($sp)
label_0x6800dc:
    a2 = *(uint8_t*)((s0) + 0xbb0);                             // 0x006800dc: lbu $a2, 0xbb0($s0)
    v1 = 0x76 << 16;                                            // 0x006800e0: lui $v1, 0x76
    v1 = 0x0076065e;  // v1 + 0x65e                             // 0x006800e4: addiu $v1, $v1, 0x65e
    a1 = a2 << 1;                                               // 0x006800e8: sll $a1, $a2, 1
    a1 = a1 + a2;                                               // 0x006800ec: addu $a1, $a1, $a2
    a1 = a1 << 5;                                               // 0x006800f0: sll $a1, $a1, 5
    v1 = v1 + a1;                                               // 0x006800f4: addu $v1, $v1, $a1
    v1 = *(uint8_t*)(v1);                                       // 0x006800f8: lbu $v1, 0($v1)
    if (v1 == 0) goto label_0x680198;                           // 0x006800fc: beqz $v1, 0x680198
    /* nop */                                                   // 0x00680100: nop 
    v0 = a3 + 1;                                                // 0x00680104: addiu $v0, $a3, 1
    v1 = 0x76 << 16;                                            // 0x00680108: lui $v1, 0x76
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x0068010c: sb $v0, 0xa($s0)
    v1 = 0x00760671;  // v1 + 0x671                             // 0x00680110: addiu $v1, $v1, 0x671
    a3 = *(uint8_t*)((s0) + 0xbb0);                             // 0x00680114: lbu $a3, 0xbb0($s0)
    a1 = 0;                                                     // 0x00680118: move $a1, $zero
    v0 = g_0024b1d0;  // Global at 0x0024b1d0 (gp-0x5f20)       // 0x0068011c: lbu $v0, -0x5f20($gp)
    a2 = a3 << 1;                                               // 0x00680120: sll $a2, $a3, 1
    a2 = a2 + a3;                                               // 0x00680124: addu $a2, $a2, $a3
    a2 = a2 << 5;                                               // 0x00680128: sll $a2, $a2, 5
    v1 = v1 + a2;                                               // 0x0068012c: addu $v1, $v1, $a2
    v1 = *(uint8_t*)(v1);                                       // 0x00680130: lbu $v1, 0($v1)
    a2 = (int64_t)v1 << 0x30;                                   // 0x00680134: dsll32 $a2, $v1, 0x10
    a2 = (int64_t)a2 >> 0x30;                                   // 0x00680138: dsra32 $a2, $a2, 0x10
    v1 = a2 << 4;                                               // 0x0068013c: sll $v1, $a2, 4
    v1 = v1 - a2;                                               // 0x00680140: subu $v1, $v1, $a2
    v1 = v1 << 2;                                               // 0x00680144: sll $v1, $v1, 2
    lo = v1 / v0; hi = v1 % v0;                                 // 0x00680148: div $zero, $v1, $v0
    /* nop */                                                   // 0x0068014c: nop 
    /* nop */                                                   // 0x00680150: nop 
    v0 = lo;                                                    // 0x00680154: mflo $v0
    func_00687ca0();  // 687ca0                                 // 0x00680158: jal 0x687ca0
    *(uint16_t*)((s0) + 0xe) = v0;                              // 0x0068015c: sh $v0, 0xe($s0)
    goto label_0x680198;                                        // 0x00680160: b 0x680198
    /* nop */                                                   // 0x00680164: nop 
label_0x680168:
    v1 = *(int16_t*)((s0) + 0xe);                               // 0x00680168: lh $v1, 0xe($s0)
    v1 = v1 + -1;                                               // 0x0068016c: addiu $v1, $v1, -1
    *(uint16_t*)((s0) + 0xe) = v1;                              // 0x00680170: sh $v1, 0xe($s0)
    v1 = (int64_t)v1 << 0x30;                                   // 0x00680174: dsll32 $v1, $v1, 0x10
    v1 = (int64_t)v1 >> 0x30;                                   // 0x00680178: dsra32 $v1, $v1, 0x10
    if (v1 > 0) goto label_0x680198;                            // 0x0068017c: bgtz $v1, 0x680198
    /* nop */                                                   // 0x00680180: nop 
    *(uint8_t*)((s0) + 1) = a1;                                 // 0x00680184: sb $a1, 1($s0)
    func_005b1f90();  // 5b1f90                                 // 0x00680188: jal 0x5b1f90
    a1 = 3;                                                     // 0x0068018c: addiu $a1, $zero, 3
    func_00684c50();  // 684c50                                 // 0x00680190: jal 0x684c50
    a0 = s0;                                                    // 0x00680194: move $a0, $s0
label_0x680198:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x00680198: ld $ra, 0x10($sp)
label_0x68019c:
    s0 = *(vec128_t*)(sp);                                      // 0x0068019c: lq $s0, 0($sp)
    return;                                                     // 0x006801a0: jr $ra
    sp = sp + 0x20;                                             // 0x006801a4: addiu $sp, $sp, 0x20
}