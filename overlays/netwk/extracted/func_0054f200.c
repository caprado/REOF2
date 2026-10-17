void func_0054f200() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x0054f200: addiu $sp, $sp, -0x20
    a3 = 1;                                                     // 0x0054f204: addiu $a3, $zero, 1
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x0054f208: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x0054f20c: sq $s0, 0($sp)
    a1 = *(uint8_t*)(a0);                                       // 0x0054f210: lbu $a1, 0($a0)
    v1 = (a1 < 0x80) ? 1 : 0;                                   // 0x0054f214: slti $v1, $a1, 0x80
    if (v1 != 0) goto label_0x54f230;                           // 0x0054f218: bnez $v1, 0x54f230
    a2 = 0;                                                     // 0x0054f21c: move $a2, $zero
    at = (a1 < 0xa0) ? 1 : 0;                                   // 0x0054f220: slti $at, $a1, 0xa0
    if (at == 0) goto label_0x54f230;                           // 0x0054f224: beqz $at, 0x54f230
    /* nop */                                                   // 0x0054f228: nop 
    a2 = a3;                                                    // 0x0054f22c: move $a2, $a3
label_0x54f230:
    if (a2 != 0) goto label_0x54f254;                           // 0x0054f230: bnez $a2, 0x54f254
    v1 = (a1 < 0xe0) ? 1 : 0;                                   // 0x0054f234: slti $v1, $a1, 0xe0
    v1 = v1 ^ 1;                                                // 0x0054f238: xori $v1, $v1, 1
    if (v1 == 0) goto label_0x54f248;                           // 0x0054f23c: beqz $v1, 0x54f248
    /* nop */                                                   // 0x0054f240: nop 
    v1 = (a1 < 0x100) ? 1 : 0;                                  // 0x0054f244: slti $v1, $a1, 0x100
label_0x54f248:
    if (v1 != 0) goto label_0x54f254;                           // 0x0054f248: bnez $v1, 0x54f254
    /* nop */                                                   // 0x0054f24c: nop 
    a3 = 0;                                                     // 0x0054f250: move $a3, $zero
label_0x54f254:
    if (a3 != 0) goto label_0x54f30c;                           // 0x0054f254: bnez $a3, 0x54f30c
    at = 0x63 << 16;                                            // 0x0054f258: lui $at, 0x63
    v0 = 5;                                                     // 0x0054f25c: addiu $v0, $zero, 5
    *(float*)((at) + 0x7578) = FPU_F14;  // Store float         // 0x0054f260: swc1 $f14, 0x7578($at)
    at = 0x63 << 16;                                            // 0x0054f264: lui $at, 0x63
    g_00637588 = v0;  // Global at 0x00637588                   // 0x0054f268: sw $v0, 0x7588($at)
    v0 = 6;                                                     // 0x0054f26c: addiu $v0, $zero, 6
    at = 0x63 << 16;                                            // 0x0054f270: lui $at, 0x63
    g_00637596 = v0;  // Global at 0x00637596                   // 0x0054f274: sb $v0, 0x7596($at)
    at = 0x63 << 16;                                            // 0x0054f278: lui $at, 0x63
    *(float*)((at) + 0x7570) = FPU_F12;  // Store float         // 0x0054f27c: swc1 $f12, 0x7570($at)
    at = 0x63 << 16;                                            // 0x0054f280: lui $at, 0x63
    *(float*)((at) + 0x757c) = FPU_F12;  // Store float         // 0x0054f284: swc1 $f12, 0x757c($at)
    at = 0x63 << 16;                                            // 0x0054f288: lui $at, 0x63
    *(float*)((at) + 0x7574) = FPU_F13;  // Store float         // 0x0054f28c: swc1 $f13, 0x7574($at)
    at = 0x63 << 16;                                            // 0x0054f290: lui $at, 0x63
    *(float*)((at) + 0x7580) = FPU_F13;  // Store float         // 0x0054f294: swc1 $f13, 0x7580($at)
    at = 0x63 << 16;                                            // 0x0054f298: lui $at, 0x63
    g_00637584 = 0;  // Global at 0x00637584                    // 0x0054f29c: sw $zero, 0x7584($at)
    at = 0x63 << 16;                                            // 0x0054f2a0: lui $at, 0x63
    g_0063758c = a0;  // Global at 0x0063758c                   // 0x0054f2a4: sw $a0, 0x758c($at)
    at = 0x63 << 16;                                            // 0x0054f2a8: lui $at, 0x63
    a0 = 0;                                                     // 0x0054f2ac: move $a0, $zero
    g_00637590 = 0;  // Global at 0x00637590                    // 0x0054f2b0: sb $zero, 0x7590($at)
    at = 0x63 << 16;                                            // 0x0054f2b4: lui $at, 0x63
    func_00546080();  // 546080                                 // 0x0054f2b8: jal 0x546080
    g_00637591 = 0;  // Global at 0x00637591                    // 0x0054f2bc: sb $zero, 0x7591($at)
    goto label_0x54f2f4;                                        // 0x0054f2c0: b 0x54f2f4
    s0 = 0;                                                     // 0x0054f2c4: move $s0, $zero
label_0x54f2c8:
    func_0054e8d0();  // 54e8d0                                 // 0x0054f2c8: jal 0x54e8d0
    /* nop */                                                   // 0x0054f2cc: nop 
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x0054f2d0: mtc1 $zero, $f12
    a0 = v0;                                                    // 0x0054f2d4: move $a0, $v0
    func_0054ebc0();  // 54ebc0                                 // 0x0054f2d8: jal 0x54ebc0
    FPU_F13 = FPU_F12;                                          // 0x0054f2dc: mov.s $f13, $f12
    at = 0x63 << 16;                                            // 0x0054f2e0: lui $at, 0x63
    v0 = g_00637591;  // Global at 0x00637591                   // 0x0054f2e4: lbu $v0, 0x7591($at)
    if (v0 != 0) goto label_0x54f304;                           // 0x0054f2e8: bnez $v0, 0x54f304
    a0 = 0;                                                     // 0x0054f2ec: move $a0, $zero
    s0 = s0 + 1;                                                // 0x0054f2f0: addiu $s0, $s0, 1
label_0x54f2f4:
    v0 = (s0 < 0x1a) ? 1 : 0;                                   // 0x0054f2f4: slti $v0, $s0, 0x1a
    if (v0 != 0) goto label_0x54f2c8;                           // 0x0054f2f8: bnez $v0, 0x54f2c8
    /* nop */                                                   // 0x0054f2fc: nop 
    a0 = 0;                                                     // 0x0054f300: move $a0, $zero
label_0x54f304:
    func_00546080();  // 546080                                 // 0x0054f304: jal 0x546080
    /* nop */                                                   // 0x0054f308: nop 
label_0x54f30c:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x0054f30c: ld $ra, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x0054f310: lq $s0, 0($sp)
    return;                                                     // 0x0054f314: jr $ra
    sp = sp + 0x20;                                             // 0x0054f318: addiu $sp, $sp, 0x20
}