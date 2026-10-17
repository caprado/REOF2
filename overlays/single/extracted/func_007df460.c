void func_007df460() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x007df460: addiu $sp, $sp, -0x20
    v0 = 1;                                                     // 0x007df464: addiu $v0, $zero, 1
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x007df468: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x007df46c: sq $s0, 0($sp)
    v1 = *(uint8_t*)((a0) + 0x101a);                            // 0x007df470: lbu $v1, 0x101a($a0)
    if (v1 == v0) goto label_0x7df4d0;                          // 0x007df474: beq $v1, $v0, 0x7df4d0
    s0 = a0;                                                    // 0x007df478: move $s0, $a0
    if (v1 == 0) goto label_0x7df48c;                           // 0x007df47c: beqz $v1, 0x7df48c
    /* nop */                                                   // 0x007df480: nop 
    goto label_0x7df4e8;                                        // 0x007df484: b 0x7df4e8
    /* nop */                                                   // 0x007df488: nop 
label_0x7df48c:
    v0 = v1 + 1;                                                // 0x007df48c: addiu $v0, $v1, 1
    at = 0x31 << 16;                                            // 0x007df490: lui $at, 0x31
    *(uint8_t*)((s0) + 0x101a) = v0;                            // 0x007df494: sb $v0, 0x101a($s0)
    a1 = 0x5a;                                                  // 0x007df498: addiu $a1, $zero, 0x5a
    *(uint8_t*)((s0) + 0x101b) = 0;                             // 0x007df49c: sb $zero, 0x101b($s0)
    a0 = 0xb4;                                                  // 0x007df4a0: addiu $a0, $zero, 0xb4
    a2 = g_003137ac;  // Global at 0x003137ac                   // 0x007df4a4: lbu $a2, 0x37ac($at)
    v1 = 0x384;                                                 // 0x007df4a8: addiu $v1, $zero, 0x384
    v0 = 0x708;                                                 // 0x007df4ac: addiu $v0, $zero, 0x708
    if (a2 == 0) a1 = a0;                                       // 0x007df4b0: movz $a1, $a0, $a2
    at = 0x31 << 16;                                            // 0x007df4b4: lui $at, 0x31
    *(uint16_t*)((s0) + 0x108c) = a1;                           // 0x007df4b8: sh $a1, 0x108c($s0)
    a0 = g_003137ac;  // Global at 0x003137ac                   // 0x007df4bc: lbu $a0, 0x37ac($at)
    if (a0 == 0) v1 = v0;                                       // 0x007df4c0: movz $v1, $v0, $a0
    *(uint16_t*)((s0) + 0x105c) = v1;                           // 0x007df4c4: sh $v1, 0x105c($s0)
    goto label_0x7df4f0;                                        // 0x007df4c8: b 0x7df4f0
    *(uint16_t*)((s0) + 0x1060) = 0;                            // 0x007df4cc: sh $zero, 0x1060($s0)
label_0x7df4d0:
    func_007e2120();  // 7e2120                                 // 0x007df4d0: jal 0x7e2120
    a1 = 0xa;                                                   // 0x007df4d4: addiu $a1, $zero, 0xa
    if (v0 == 0) goto label_0x7df4f0;                           // 0x007df4d8: beqz $v0, 0x7df4f0
    /* nop */                                                   // 0x007df4dc: nop 
    goto label_0x7df54c;                                        // 0x007df4e0: b 0x7df54c
    v0 = 1;                                                     // 0x007df4e4: addiu $v0, $zero, 1
label_0x7df4e8:
    goto label_0x7df550;                                        // 0x007df4e8: b 0x7df550
    ra = *(int64_t*)((sp) + 0x10);                              // 0x007df4ec: ld $ra, 0x10($sp)
label_0x7df4f0:
    v0 = *(uint8_t*)((s0) + 0x101a);                            // 0x007df4f0: lbu $v0, 0x101a($s0)
    if (v0 <= 0) goto label_0x7df54c;                           // 0x007df4f4: blez $v0, 0x7df54c
    v0 = 0;                                                     // 0x007df4f8: move $v0, $zero
    a0 = s0;                                                    // 0x007df4fc: move $a0, $s0
    func_007e3080();  // 7e3080                                 // 0x007df500: jal 0x7e3080
    a1 = 0;                                                     // 0x007df504: move $a1, $zero
    if (v0 == 0) goto label_0x7df548;                           // 0x007df508: beqz $v0, 0x7df548
    a0 = s0;                                                    // 0x007df50c: move $a0, $s0
    func_007e2110();  // 7e2110                                 // 0x007df510: jal 0x7e2110
    a1 = 2;                                                     // 0x007df514: addiu $a1, $zero, 2
    if (v0 == 0) goto label_0x7df528;                           // 0x007df518: beqz $v0, 0x7df528
    /* nop */                                                   // 0x007df51c: nop 
    goto label_0x7df54c;                                        // 0x007df520: b 0x7df54c
    v0 = 0;                                                     // 0x007df524: move $v0, $zero
label_0x7df528:
    v0 = 0xef3 << 16;                                           // 0x007df528: lui $v0, 0xef3
    a0 = s0;                                                    // 0x007df52c: move $a0, $s0
    func_007e1bf0();  // 7e1bf0                                 // 0x007df530: jal 0x7e1bf0
    a1 = 0x0ef31004;  // v0 | 0x1004                            // 0x007df534: ori $a1, $v0, 0x1004
    if (v0 == 0) goto label_0x7df548;                           // 0x007df538: beqz $v0, 0x7df548
    /* nop */                                                   // 0x007df53c: nop 
    goto label_0x7df54c;                                        // 0x007df540: b 0x7df54c
    v0 = 1;                                                     // 0x007df544: addiu $v0, $zero, 1
label_0x7df548:
    v0 = 0;                                                     // 0x007df548: move $v0, $zero
label_0x7df54c:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x007df54c: ld $ra, 0x10($sp)
label_0x7df550:
    s0 = *(vec128_t*)(sp);                                      // 0x007df550: lq $s0, 0($sp)
    return;                                                     // 0x007df554: jr $ra
    sp = sp + 0x20;                                             // 0x007df558: addiu $sp, $sp, 0x20
}