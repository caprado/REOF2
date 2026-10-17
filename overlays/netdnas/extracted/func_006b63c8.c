void func_006b63c8() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x006b63c8: addiu $sp, $sp, -0x10
    *(uint64_t*)(sp) = s0;                                      // 0x006b63cc: sd $s0, 0($sp)
    s0 = a0 + 4;                                                // 0x006b63d0: addiu $s0, $a0, 4
    *(uint64_t*)((sp) + 8) = ra;                                // 0x006b63d4: sd $ra, 8($sp)
    v1 = 0x6b << 16;                                            // 0x006b63d8: lui $v1, 0x6b
    v1 = 0x006b6424;  // v1 + 0x6424                            // 0x006b63dc: addiu $v1, $v1, 0x6424
    v0 = g_006b6424;  // Global at 0x006b6424                   // 0x006b63e0: lw $v0, 0($v1)
    if (v0 != 0) goto label_0x6b6404;                           // 0x006b63e4: bnez $v0, 0x6b6404
    /* nop */                                                   // 0x006b63e8: nop 
    a0 = 0x6b << 16;                                            // 0x006b63ec: lui $a0, 0x6b
    a0 = 0x006b6438;  // a0 + 0x6438                            // 0x006b63f0: addiu $a0, $a0, 0x6438
    a3 = g_006b642c;  // Global at 0x006b642c                   // 0x006b63f4: lw $a3, 8($v1)
    a1 = g_006b6430;  // Global at 0x006b6430                   // 0x006b63f8: lw $a1, 0xc($v1)
    func_006db1a0();  // 6db1a0                                 // 0x006b63fc: jal 0x6db1a0
    a2 = g_006b6428;  // Global at 0x006b6428                   // 0x006b6400: lw $a2, 4($v1)
label_0x6b6404:
    goto label_0x6b6438;                                        // 0x006b6404: b 0x6b6438
    /* nop */                                                   // 0x006b6408: nop 
    func_0216e704();  // 216e704                                // 0x006b640c: jal 0x216e704
    t4 = *(int32_t*)((a1) + -0x2c6b);                           // 0x006b6410: lw $t4, -0x2c6b($a1)
    func_01d6263c();  // 1d6263c                                // 0x006b6414: jal 0x1d6263c
    s3 = *(int64_t*)((t1) + 0x2c7f);                            // 0x006b6418: ld $s3, 0x2c7f($t1)
    t3 = *(int16_t*)((fp) + 0x3deb);                            // 0x006b641c: lh $t3, 0x3deb($fp)
    *(uint8_t*)((s3) + 0x37d1) = a1;                            // 0x006b6420: sb $a1, 0x37d1($s3)
    /* nop */                                                   // 0x006b6424: nop 
    at = *(int16_t*)((t6) + -0x685a);                           // 0x006b6428: lh $at, -0x685a($t6)
    s0 = *(int16_t*)0xffffc232;                                 // 0x006b642c: lh $s0, -0x3dce($zero)
    at = *(int16_t*)((t6) + -0x6846);                           // 0x006b6430: lh $at, -0x6846($t6)
    /* nop */                                                   // 0x006b6434: nop 
label_0x6b6438:
    a1 = 0x74 << 16;                                            // 0x006b6438: lui $a1, 0x74
    /* swr $fp, -0x4069($a2) */                                 // 0x006b643c: swr $fp, -0x4069($a2)
    sp = 0x002508db;  // gp-0x815                               // 0x006b6440: addi $sp, $gp, -0x815
    a1 = 0x00740474;  // a1 + 0x474                             // 0x006b6444: addiu $a1, $a1, 0x474
    func_006b56c8();  // 6b56c8                                 // 0x006b6448: jal 0x6b56c8
    a2 = a2 + -0x74e9;                                          // 0x006b644c: addi $a2, $a2, -0x74e9
    /* sdl $s6, 0x2317($s6) */                                  // 0x006b6450: sdl $s6, 0x2317($s6)
    goto label_0x6b6484;                                        // 0x006b6454: b 0x6b6484
    /* nop */                                                   // 0x006b6458: nop 
    sp = *(int16_t*)((v1) + -0x7f95);                           // 0x006b645c: lh $sp, -0x7f95($v1)
    *(uint8_t*)((fp) + 0x6c81) = t0;                            // 0x006b6460: sb $t0, 0x6c81($fp)
    s1 = *(int16_t*)((s2) + -0x72fd);                           // 0x006b6464: lh $s1, -0x72fd($s2)
    *(uint64_t*)((a2) + -0x663e) = sp;                          // 0x006b6468: sd $sp, -0x663e($a2)
    t3 = *(int32_t*)((t7) + 0x6ffd);                            // 0x006b646c: lw $t3, 0x6ffd($t7)
    s2 = v0 + t8;                                               // 0x006b6470: add $s2, $v0, $t8
    a2 = *(int16_t*)((t6) + -0x586f);                           // 0x006b6474: lh $a2, -0x586f($t6)
    s0 = *(int16_t*)0xffffc233;                                 // 0x006b6478: lh $s0, -0x3dcd($zero)
    a2 = *(int16_t*)((t6) + -0x5873);                           // 0x006b647c: lh $a2, -0x5873($t6)
    /* nop */                                                   // 0x006b6480: nop 
label_0x6b6484:
    v0 = 0x6b << 16;                                            // 0x006b6484: lui $v0, 0x6b
    v0 = 0x006b6474;  // v0 + 0x6474                            // 0x006b6488: addiu $v0, $v0, 0x6474
    a0 = 0x6b << 16;                                            // 0x006b648c: lui $a0, 0x6b
    a0 = 0x006b6454;  // a0 + 0x6454                            // 0x006b6490: addiu $a0, $a0, 0x6454
    a3 = g_006b6478;  // Global at 0x006b6478                   // 0x006b6494: lw $a3, 4($v0)
    a1 = g_006b647c;  // Global at 0x006b647c                   // 0x006b6498: lw $a1, 8($v0)
    func_006db1a0();  // 6db1a0                                 // 0x006b649c: jal 0x6db1a0
    a2 = g_006b6474;  // Global at 0x006b6474                   // 0x006b64a0: lw $a2, 0($v0)
    v0 = s0;                                                    // 0x006b64a4: move $v0, $s0
    ra = *(int64_t*)((sp) + 8);                                 // 0x006b64a8: ld $ra, 8($sp)
    s0 = *(int64_t*)(sp);                                       // 0x006b64ac: ld $s0, 0($sp)
    return;                                                     // 0x006b64b0: jr $ra
    sp = sp + 0x10;                                             // 0x006b64b4: addiu $sp, $sp, 0x10
}