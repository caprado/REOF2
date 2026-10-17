void func_005502d0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x40;                                            // 0x005502d0: addiu $sp, $sp, -0x40
    at = 0x63 << 16;                                            // 0x005502d4: lui $at, 0x63
    *(uint64_t*)((sp) + 0x30) = ra;                             // 0x005502d8: sd $ra, 0x30($sp)
    v0 = -1;                                                    // 0x005502dc: addiu $v0, $zero, -1
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x005502e0: sq $s2, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x005502e4: sq $s1, 0x10($sp)
    s2 = a0;                                                    // 0x005502e8: move $s2, $a0
    *(vec128_t*)(sp) = s0;                                      // 0x005502ec: sq $s0, 0($sp)
    s1 = a1;                                                    // 0x005502f0: move $s1, $a1
    g_0062e22f = 0;  // Global at 0x0062e22f                    // 0x005502f4: sb $zero, -0x1dd1($at)
    s0 = a2;                                                    // 0x005502f8: move $s0, $a2
    at = 0x63 << 16;                                            // 0x005502fc: lui $at, 0x63
    g_0062e22d = v0;  // Global at 0x0062e22d                   // 0x00550300: sb $v0, -0x1dd3($at)
    v0 = 1;                                                     // 0x00550304: addiu $v0, $zero, 1
    at = 0x63 << 16;                                            // 0x00550308: lui $at, 0x63
    func_00549280();  // 549280                                 // 0x0055030c: jal 0x549280
    g_0062e22e = v0;  // Global at 0x0062e22e                   // 0x00550310: sb $v0, -0x1dd2($at)
    if (v0 == 0) goto label_0x5503d0;                           // 0x00550314: beqz $v0, 0x5503d0
    v1 = 1;                                                     // 0x00550318: addiu $v1, $zero, 1
    a0 = 0x55 << 16;                                            // 0x0055031c: lui $a0, 0x55
    *(uint8_t*)(v0) = v1;                                       // 0x00550320: sb $v1, 0($v0)
    a1 = -0x1a;                                                 // 0x00550324: addiu $a1, $zero, -0x1a
    *(uint32_t*)((v0) + 0x30) = 0;                              // 0x00550328: sw $zero, 0x30($v0)
    v1 = (int64_t)s2 << 0x38;                                   // 0x0055032c: dsll32 $v1, $s2, 0x18
    *(uint32_t*)((v0) + 0x34) = a1;                             // 0x00550330: sw $a1, 0x34($v0)
    v1 = (int64_t)v1 >> 0x38;                                   // 0x00550334: dsra32 $v1, $v1, 0x18
    a1 = v1 & 0xff;                                             // 0x00550338: andi $a1, $v1, 0xff
    a0 = 0x005505b0;  // a0 + 0x5b0                             // 0x0055033c: addiu $a0, $a0, 0x5b0
    *(uint8_t*)((v0) + 2) = s2;                                 // 0x00550340: sb $s2, 2($v0)
    v1 = 0x86;                                                  // 0x00550344: addiu $v1, $zero, 0x86
    if (a1 == v1) goto label_0x55035c;                          // 0x00550348: beq $a1, $v1, 0x55035c
    *(uint32_t*)((v0) + 0xc) = a0;                              // 0x0055034c: sw $a0, 0xc($v0)
    v1 = 0x88;                                                  // 0x00550350: addiu $v1, $zero, 0x88
    if (a1 != v1) goto label_0x550368;                          // 0x00550354: bne $a1, $v1, 0x550368
    v1 = 0x8d;                                                  // 0x00550358: addiu $v1, $zero, 0x8d
label_0x55035c:
    v1 = 0x8e;                                                  // 0x0055035c: addiu $v1, $zero, 0x8e
    goto label_0x55036c;                                        // 0x00550360: b 0x55036c
    *(uint16_t*)((v0) + 0x22) = v1;                             // 0x00550364: sh $v1, 0x22($v0)
label_0x550368:
    *(uint16_t*)((v0) + 0x22) = v1;                             // 0x00550368: sh $v1, 0x22($v0)
label_0x55036c:
    *(uint32_t*)((v0) + 0x10) = s0;                             // 0x0055036c: sw $s0, 0x10($v0)
    v0 = 0x86;                                                  // 0x00550370: addiu $v0, $zero, 0x86
    if (a1 == v0) goto label_0x550388;                          // 0x00550374: beq $a1, $v0, 0x550388
    /* nop */                                                   // 0x00550378: nop 
    v0 = 0x88;                                                  // 0x0055037c: addiu $v0, $zero, 0x88
    if (a1 != v0) goto label_0x5503a0;                          // 0x00550380: bne $a1, $v0, 0x5503a0
    v0 = 0xaf;                                                  // 0x00550384: addiu $v0, $zero, 0xaf
label_0x550388:
    a1 = s2;                                                    // 0x00550388: move $a1, $s2
    a2 = s1;                                                    // 0x0055038c: move $a2, $s1
    func_005503f0();  // 5503f0                                 // 0x00550390: jal 0x5503f0
    a0 = 1;                                                     // 0x00550394: addiu $a0, $zero, 1
    goto label_0x5503d4;                                        // 0x00550398: b 0x5503d4
    ra = *(int64_t*)((sp) + 0x30);                              // 0x0055039c: ld $ra, 0x30($sp)
label_0x5503a0:
    if (a1 != v0) goto label_0x5503c0;                          // 0x005503a0: bne $a1, $v0, 0x5503c0
    /* nop */                                                   // 0x005503a4: nop 
    a1 = s2;                                                    // 0x005503a8: move $a1, $s2
    a2 = s1;                                                    // 0x005503ac: move $a2, $s1
    func_005503f0();  // 5503f0                                 // 0x005503b0: jal 0x5503f0
    a0 = 2;                                                     // 0x005503b4: addiu $a0, $zero, 2
    goto label_0x5503d0;                                        // 0x005503b8: b 0x5503d0
    /* nop */                                                   // 0x005503bc: nop 
label_0x5503c0:
    a1 = s2;                                                    // 0x005503c0: move $a1, $s2
    a2 = s1;                                                    // 0x005503c4: move $a2, $s1
    func_005503f0();  // 5503f0                                 // 0x005503c8: jal 0x5503f0
    a0 = 0;                                                     // 0x005503cc: move $a0, $zero
label_0x5503d0:
    ra = *(int64_t*)((sp) + 0x30);                              // 0x005503d0: ld $ra, 0x30($sp)
label_0x5503d4:
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x005503d4: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x005503d8: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x005503dc: lq $s0, 0($sp)
    return;                                                     // 0x005503e0: jr $ra
    sp = sp + 0x40;                                             // 0x005503e4: addiu $sp, $sp, 0x40
}