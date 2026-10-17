void func_005b6410() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x005b6410: addiu $sp, $sp, -0x30
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x005b6414: sd $ra, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x005b6418: sq $s1, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x005b641c: sq $s0, 0($sp)
    func_007d67e0();  // 7d67e0                                 // 0x005b6420: jal 0x7d67e0
    s0 = a0;                                                    // 0x005b6424: move $s0, $a0
    goto label_0x5b645c;                                        // 0x005b6428: b 0x5b645c
    s1 = 0;                                                     // 0x005b642c: move $s1, $zero
label_0x5b6430:
    v0 = 0x3a8;                                                 // 0x005b6430: addiu $v0, $zero, 0x3a8
    a0 = (int64_t)s1 << 0x38;                                   // 0x005b6434: dsll32 $a0, $s1, 0x18
    v0 = lo = (uint64_t)s1 * v0; hi = high32;                   // 0x005b6438: mult $v0, $s1, $v0
    a0 = (int64_t)a0 >> 0x38;                                   // 0x005b643c: dsra32 $a0, $a0, 0x18
    v0 = s0 + v0;                                               // 0x005b6440: addu $v0, $s0, $v0
    a1 = *(int8_t*)((v0) + 0x20b0);                             // 0x005b6444: lb $a1, 0x20b0($v0)
    a3 = v0 + 0x1fcc;                                           // 0x005b6448: addiu $a3, $v0, 0x1fcc
    a2 = *(int8_t*)((v0) + 0x20b2);                             // 0x005b644c: lb $a2, 0x20b2($v0)
    func_007d6830();  // 7d6830                                 // 0x005b6450: jal 0x7d6830
    t0 = v0 + 0x1fd4;                                           // 0x005b6454: addiu $t0, $v0, 0x1fd4
    s1 = s1 + 1;                                                // 0x005b6458: addiu $s1, $s1, 1
label_0x5b645c:
    v1 = *(uint8_t*)((s0) + 0x988);                             // 0x005b645c: lbu $v1, 0x988($s0)
    v1 = (s1 < v1) ? 1 : 0;                                     // 0x005b6460: slt $v1, $s1, $v1
    if (v1 != 0) goto label_0x5b6430;                           // 0x005b6464: bnez $v1, 0x5b6430
    /* nop */                                                   // 0x005b6468: nop 
    v1 = *(int16_t*)((s0) + 0x1d08);                            // 0x005b646c: lh $v1, 0x1d08($s0)
    at = 0x87 << 16;                                            // 0x005b6470: lui $at, 0x87
    g_0086bd58 = v1;  // Global at 0x0086bd58                   // 0x005b6474: sh $v1, -0x42a8($at)
    v1 = *(int16_t*)((s0) + 0x1d0a);                            // 0x005b6478: lh $v1, 0x1d0a($s0)
    at = 0x87 << 16;                                            // 0x005b647c: lui $at, 0x87
    g_0086bd5a = v1;  // Global at 0x0086bd5a                   // 0x005b6480: sb $v1, -0x42a6($at)
    v1 = *(int16_t*)((s0) + 0x1d0c);                            // 0x005b6484: lh $v1, 0x1d0c($s0)
    at = 0x87 << 16;                                            // 0x005b6488: lui $at, 0x87
    g_0086bd57 = v1;  // Global at 0x0086bd57                   // 0x005b648c: sb $v1, -0x42a9($at)
    v1 = *(int16_t*)((s0) + 6);                                 // 0x005b6490: lh $v1, 6($s0)
    at = 0x87 << 16;                                            // 0x005b6494: lui $at, 0x87
    g_0086bd5b = v1;  // Global at 0x0086bd5b                   // 0x005b6498: sb $v1, -0x42a5($at)
    ra = *(int64_t*)((sp) + 0x20);                              // 0x005b649c: ld $ra, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x005b64a0: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x005b64a4: lq $s0, 0($sp)
    return;                                                     // 0x005b64a8: jr $ra
    sp = sp + 0x30;                                             // 0x005b64ac: addiu $sp, $sp, 0x30
}