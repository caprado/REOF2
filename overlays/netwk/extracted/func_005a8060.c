void func_005a8060() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    a0 = a0 & 0xff;                                             // 0x005a8060: andi $a0, $a0, 0xff
    v1 = 0x14a8;                                                // 0x005a8064: addiu $v1, $zero, 0x14a8
    a3 = lo = (uint64_t)a0 * v1; hi = high32;                   // 0x005a8068: mult $a3, $a0, $v1
    sp = sp + -0x50;                                            // 0x005a806c: addiu $sp, $sp, -0x50
    *(uint64_t*)((sp) + 0x40) = ra;                             // 0x005a8070: sd $ra, 0x40($sp)
    a2 = 0x60 << 16;                                            // 0x005a8074: lui $a2, 0x60
    *(vec128_t*)((sp) + 0x30) = s3;                             // 0x005a8078: sq $s3, 0x30($sp)
    a1 = 0x60 << 16;                                            // 0x005a807c: lui $a1, 0x60
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x005a8080: sq $s2, 0x20($sp)
    a1 = 0x005ff77b;  // a1 + -0x885                            // 0x005a8084: addiu $a1, $a1, -0x885
    v1 = 0x60 << 16;                                            // 0x005a8088: lui $v1, 0x60
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x005a808c: sq $s1, 0x10($sp)
    a0 = 0x60 << 16;                                            // 0x005a8090: lui $a0, 0x60
    v1 = 0x005ff778;  // v1 + -0x888                            // 0x005a8094: addiu $v1, $v1, -0x888
    a0 = 0x005ff77c;  // a0 + -0x884                            // 0x005a8098: addiu $a0, $a0, -0x884
    *(vec128_t*)(sp) = s0;                                      // 0x005a809c: sq $s0, 0($sp)
    a2 = 0x005ff77a;  // a2 + -0x886                            // 0x005a80a0: addiu $a2, $a2, -0x886
    v1 = v1 + a3;                                               // 0x005a80a4: addu $v1, $v1, $a3
    s0 = a2 + a3;                                               // 0x005a80a8: addu $s0, $a2, $a3
    a1 = a1 + a3;                                               // 0x005a80ac: addu $a1, $a1, $a3
    a0 = a0 + a3;                                               // 0x005a80b0: addu $a0, $a0, $a3
    v1 = *(uint8_t*)(v1);                                       // 0x005a80b4: lbu $v1, 0($v1)
    s1 = *(uint8_t*)(a0);                                       // 0x005a80b8: lbu $s1, 0($a0)
    s3 = *(uint8_t*)(s0);                                       // 0x005a80bc: lbu $s3, 0($s0)
    if (v1 == 0) goto label_0x5a8148;                           // 0x005a80c0: beqz $v1, 0x5a8148
    s2 = *(uint8_t*)(a1);                                       // 0x005a80c4: lbu $s2, 0($a1)
    v0 = 4 << 16;                                               // 0x005a80c8: lui $v0, 4
    func_00548290();  // 548290                                 // 0x005a80cc: jal 0x548290
    a0 = 0x00040004;  // v0 | 4                                 // 0x005a80d0: ori $a0, $v0, 4
    if (v0 == 0) goto label_0x5a810c;                           // 0x005a80d4: beqz $v0, 0x5a810c
    v1 = s3 + -1;                                               // 0x005a80d8: addiu $v1, $s3, -1
    v0 = s2 & 0xff;                                             // 0x005a80dc: andi $v0, $s2, 0xff
    s3 = v1 & 0xff;                                             // 0x005a80e0: andi $s3, $v1, 0xff
    v1 = (int64_t)s3 << 0x38;                                   // 0x005a80e4: dsll32 $v1, $s3, 0x18
    v1 = (int64_t)v1 >> 0x38;                                   // 0x005a80e8: dsra32 $v1, $v1, 0x18
    at = (v1 < v0) ? 1 : 0;                                     // 0x005a80ec: slt $at, $v1, $v0
    if (at == 0) goto label_0x5a80fc;                           // 0x005a80f0: beqz $at, 0x5a80fc
    a0 = 0;                                                     // 0x005a80f4: move $a0, $zero
    s3 = s1 & 0xff;                                             // 0x005a80f8: andi $s3, $s1, 0xff
label_0x5a80fc:
    func_001b8010();  // 1b8010                                 // 0x005a80fc: jal 0x1b8010
    /* nop */                                                   // 0x005a8100: nop 
    goto label_0x5a814c;                                        // 0x005a8104: b 0x5a814c
    *(uint8_t*)(s0) = s3;                                       // 0x005a8108: sb $s3, 0($s0)
label_0x5a810c:
    v0 = 8 << 16;                                               // 0x005a810c: lui $v0, 8
    func_00548290();  // 548290                                 // 0x005a8110: jal 0x548290
    a0 = 0x00080008;  // v0 | 8                                 // 0x005a8114: ori $a0, $v0, 8
    if (v0 == 0) goto label_0x5a8148;                           // 0x005a8118: beqz $v0, 0x5a8148
    v1 = s3 + 1;                                                // 0x005a811c: addiu $v1, $s3, 1
    v0 = s1 & 0xff;                                             // 0x005a8120: andi $v0, $s1, 0xff
    s3 = v1 & 0xff;                                             // 0x005a8124: andi $s3, $v1, 0xff
    v1 = (int64_t)s3 << 0x38;                                   // 0x005a8128: dsll32 $v1, $s3, 0x18
    v1 = (int64_t)v1 >> 0x38;                                   // 0x005a812c: dsra32 $v1, $v1, 0x18
    at = (v0 < v1) ? 1 : 0;                                     // 0x005a8130: slt $at, $v0, $v1
    if (at == 0) goto label_0x5a8140;                           // 0x005a8134: beqz $at, 0x5a8140
    a0 = 0;                                                     // 0x005a8138: move $a0, $zero
    s3 = s2 & 0xff;                                             // 0x005a813c: andi $s3, $s2, 0xff
label_0x5a8140:
    func_001b8010();  // 1b8010                                 // 0x005a8140: jal 0x1b8010
    /* nop */                                                   // 0x005a8144: nop 
label_0x5a8148:
    *(uint8_t*)(s0) = s3;                                       // 0x005a8148: sb $s3, 0($s0)
label_0x5a814c:
    func_005a7f50();  // 5a7f50                                 // 0x005a814c: jal 0x5a7f50
    /* nop */                                                   // 0x005a8150: nop 
    ra = *(int64_t*)((sp) + 0x40);                              // 0x005a8154: ld $ra, 0x40($sp)
    s3 = *(vec128_t*)((sp) + 0x30);                             // 0x005a8158: lq $s3, 0x30($sp)
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x005a815c: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x005a8160: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x005a8164: lq $s0, 0($sp)
    return;                                                     // 0x005a8168: jr $ra
    sp = sp + 0x50;                                             // 0x005a816c: addiu $sp, $sp, 0x50
}