void func_00112840() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x00112840: addiu $sp, $sp, -0x20
    *(uint64_t*)(sp) = s0;                                      // 0x00112844: sd $s0, 0($sp)
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x00112848: sd $ra, 0x10($sp)
    func_001123a0();  // 1123a0                                 // 0x0011284c: jal 0x1123a0
    s0 = a0;                                                    // 0x00112850: move $s0, $a0
    v1 = *(int16_t*)((v0) + 6);                                 // 0x00112854: lh $v1, 6($v0)
    v0 = 1;                                                     // 0x00112858: addiu $v0, $zero, 1
    if (v1 != v0) goto label_0x1128a4;                          // 0x0011285c: bne $v1, $v0, 0x1128a4
    a0 = *(int64_t*)(s0);                                       // 0x00112860: ld $a0, 0($s0)
    v0 = 0x1200 << 16;                                          // 0x00112864: lui $v0, 0x1200
    v1 = 0x1200 << 16;                                          // 0x00112868: lui $v1, 0x1200
    a2 = 0x1200 << 16;                                          // 0x0011286c: lui $a2, 0x1200
    g_12000000 = a0;  // Global at 0x12000000                   // 0x00112870: sd $a0, 0($v0)
    v1 = 0x12000070;  // v1 | 0x70                              // 0x00112874: ori $v1, $v1, 0x70
    a2 = 0x12000080;  // a2 | 0x80                              // 0x00112878: ori $a2, $a2, 0x80
    a0 = 0x1200 << 16;                                          // 0x0011287c: lui $a0, 0x1200
    a1 = *(int64_t*)((s0) + 0x10);                              // 0x00112880: ld $a1, 0x10($s0)
    a0 = 0x120000c0;  // a0 | 0xc0                              // 0x00112884: ori $a0, $a0, 0xc0
    g_12000070 = a1;  // Global at 0x12000070                   // 0x00112888: sd $a1, 0($v1)
    v0 = *(int64_t*)((s0) + 0x18);                              // 0x0011288c: ld $v0, 0x18($s0)
    g_12000080 = v0;  // Global at 0x12000080                   // 0x00112890: sd $v0, 0($a2)
    v1 = *(int64_t*)((s0) + 0x20);                              // 0x00112894: ld $v1, 0x20($s0)
    g_120000c0 = v1;  // Global at 0x120000c0                   // 0x00112898: sd $v1, 0($a0)
    goto label_0x1128f0;                                        // 0x0011289c: b 0x1128f0
    ra = *(int64_t*)((sp) + 0x10);                              // 0x001128a0: ld $ra, 0x10($sp)
label_0x1128a4:
    v1 = 0x1200 << 16;                                          // 0x001128a4: lui $v1, 0x1200
    v0 = 0x1200 << 16;                                          // 0x001128a8: lui $v0, 0x1200
    a2 = 0x1200 << 16;                                          // 0x001128ac: lui $a2, 0x1200
    g_12000000 = a0;  // Global at 0x12000000                   // 0x001128b0: sd $a0, 0($v1)
    v0 = 0x12000020;  // v0 | 0x20                              // 0x001128b4: ori $v0, $v0, 0x20
    a2 = 0x12000090;  // a2 | 0x90                              // 0x001128b8: ori $a2, $a2, 0x90
    a1 = 0x1200 << 16;                                          // 0x001128bc: lui $a1, 0x1200
    v1 = *(int64_t*)((s0) + 8);                                 // 0x001128c0: ld $v1, 8($s0)
    a1 = 0x120000a0;  // a1 | 0xa0                              // 0x001128c4: ori $a1, $a1, 0xa0
    a0 = 0x1200 << 16;                                          // 0x001128c8: lui $a0, 0x1200
    g_12000020 = v1;  // Global at 0x12000020                   // 0x001128cc: sd $v1, 0($v0)
    a0 = 0x120000e0;  // a0 | 0xe0                              // 0x001128d0: ori $a0, $a0, 0xe0
    v0 = *(int64_t*)((s0) + 0x10);                              // 0x001128d4: ld $v0, 0x10($s0)
    g_12000090 = v0;  // Global at 0x12000090                   // 0x001128d8: sd $v0, 0($a2)
    v1 = *(int64_t*)((s0) + 0x18);                              // 0x001128dc: ld $v1, 0x18($s0)
    g_120000a0 = v1;  // Global at 0x120000a0                   // 0x001128e0: sd $v1, 0($a1)
    v0 = *(int64_t*)((s0) + 0x20);                              // 0x001128e4: ld $v0, 0x20($s0)
    g_120000e0 = v0;  // Global at 0x120000e0                   // 0x001128e8: sd $v0, 0($a0)
    ra = *(int64_t*)((sp) + 0x10);                              // 0x001128ec: ld $ra, 0x10($sp)
label_0x1128f0:
    s0 = *(int64_t*)(sp);                                       // 0x001128f0: ld $s0, 0($sp)
    return;                                                     // 0x001128f4: jr $ra
    sp = sp + 0x20;                                             // 0x001128f8: addiu $sp, $sp, 0x20
}