void func_006b2140() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x006b2140: addiu $sp, $sp, -0x10
    *(uint64_t*)(sp) = s0;                                      // 0x006b2144: sd $s0, 0($sp)
    s0 = a0;                                                    // 0x006b2148: move $s0, $a0
    *(uint64_t*)((sp) + 8) = ra;                                // 0x006b214c: sd $ra, 8($sp)
    v1 = 0x6b << 16;                                            // 0x006b2150: lui $v1, 0x6b
    v1 = 0x006b219c;  // v1 + 0x219c                            // 0x006b2154: addiu $v1, $v1, 0x219c
    v0 = g_006b219c;  // Global at 0x006b219c                   // 0x006b2158: lw $v0, 0($v1)
    if (v0 != 0) goto label_0x6b217c;                           // 0x006b215c: bnez $v0, 0x6b217c
    /* nop */                                                   // 0x006b2160: nop 
    a0 = 0x6b << 16;                                            // 0x006b2164: lui $a0, 0x6b
    a0 = 0x006b21b0;  // a0 + 0x21b0                            // 0x006b2168: addiu $a0, $a0, 0x21b0
    a3 = g_006b21a4;  // Global at 0x006b21a4                   // 0x006b216c: lw $a3, 8($v1)
    a1 = g_006b21a8;  // Global at 0x006b21a8                   // 0x006b2170: lw $a1, 0xc($v1)
    func_006db1a0();  // 6db1a0                                 // 0x006b2174: jal 0x6db1a0
    a2 = g_006b21a0;  // Global at 0x006b21a0                   // 0x006b2178: lw $a2, 4($v1)
label_0x6b217c:
    goto label_0x6b21b0;                                        // 0x006b217c: b 0x6b21b0
    /* nop */                                                   // 0x006b2180: nop 
    *(uint8_t*)((a1) + -0x3adf) = s7;                           // 0x006b2184: sb $s7, -0x3adf($a1)
    t6 = *(int32_t*)((t3) + 0x2735);                            // 0x006b2188: lw $t6, 0x2735($t3)
    t5 = t1 + 0xdb8;                                            // 0x006b218c: addiu $t5, $t1, 0xdb8
    *(uint8_t*)((t5) + 0x269) = v0;                             // 0x006b2190: sb $v0, 0x269($t5)
    *(uint64_t*)((t2) + -0x19ce) = ra;                          // 0x006b2194: sd $ra, -0x19ce($t2)
    func_01ee25fc();  // 1ee25fc                                // 0x006b2198: jal 0x1ee25fc
    /* nop */                                                   // 0x006b219c: nop 
    t8 = 0x7541;                                                // 0x006b21a0: daddiu $t8, $zero, 0x7541
    gp = *(int8_t*)((t8) + 0x5974);                             // 0x006b21a4: lb $gp, 0x5974($t8)
    t8 = 0x756d;                                                // 0x006b21a8: daddiu $t8, $zero, 0x756d
    /* nop */                                                   // 0x006b21ac: nop 
label_0x6b21b0:
    v0 = 0x74 << 16;                                            // 0x006b21b0: lui $v0, 0x74
    a2 = 0x00740464;  // v0 + 0x464                             // 0x006b21b4: addiu $a2, $v0, 0x464
    if (t6 != t7) goto label_0x698eec;                          // 0x006b21b8: bne $t6, $t7, 0x698eec
    *(uint8_t*)((t3) + -0x64b4) = t7;                           // 0x006b21bc: sb $t7, -0x64b4($t3)
    t7 = t1 + -0x70bc;                                          // 0x006b21c0: addiu $t7, $t1, -0x70bc
    t4 = t7 + -0x70b4;                                          // 0x006b21c4: addiu $t4, $t7, -0x70b4
    *(uint8_t*)((k1) + -0x68f4) = t6;                           // 0x006b21c8: sb $t6, -0x68f4($k1)
    *(uint16_t*)((t3) + 0xfdc) = t5;                            // 0x006b21cc: sh $t5, 0xfdc($t3)
    /* .word 0xe16d13fc (not an instruction) */                 // 0x006b21d0: .word 0xe16d13fc
    /* .word 0x4992981f (not an instruction) */                 // 0x006b21d4: .word 0x4992981f
    *(uint8_t*)((k1) + -0x6834) = t5;                           // 0x006b21d8: sb $t5, -0x6834($k1)
    goto label_0x6b220c;                                        // 0x006b21dc: b 0x6b220c
    /* nop */                                                   // 0x006b21e0: nop 
    func_036aa728();  // 36aa728                                // 0x006b21e4: jal 0x36aa728
    func_0088791c();  // 88791c                                 // 0x006b21e8: jal 0x88791c
    t7 = v0 + v1;                                               // 0x006b21ec: add $t7, $v0, $v1
    t3 = *(int32_t*)((k0) + 0xb5d);                             // 0x006b21f0: lw $t3, 0xb5d($k0)
    s6 = *(int16_t*)((fp) + 0x16fb);                            // 0x006b21f4: lh $s6, 0x16fb($fp)
    *(uint8_t*)((t8) + 0x6501) = v0;                            // 0x006b21f8: sb $v0, 0x6501($t8)
    s4 = 0x5781;                                                // 0x006b21fc: daddiu $s4, $zero, 0x5781
    gp = *(int8_t*)((t8) + 0x5975);                             // 0x006b2200: lb $gp, 0x5975($t8)
    s4 = 0x57ad;                                                // 0x006b2204: daddiu $s4, $zero, 0x57ad
    /* nop */                                                   // 0x006b2208: nop 
label_0x6b220c:
    v0 = 0x6b << 16;                                            // 0x006b220c: lui $v0, 0x6b
    v0 = 0x006b21fc;  // v0 + 0x21fc                            // 0x006b2210: addiu $v0, $v0, 0x21fc
    a0 = 0x6b << 16;                                            // 0x006b2214: lui $a0, 0x6b
    a0 = 0x006b21dc;  // a0 + 0x21dc                            // 0x006b2218: addiu $a0, $a0, 0x21dc
    a3 = g_006b2200;  // Global at 0x006b2200                   // 0x006b221c: lw $a3, 4($v0)
    a1 = g_006b2204;  // Global at 0x006b2204                   // 0x006b2220: lw $a1, 8($v0)
    func_006db1a0();  // 6db1a0                                 // 0x006b2224: jal 0x6db1a0
    a2 = g_006b21fc;  // Global at 0x006b21fc                   // 0x006b2228: lw $a2, 0($v0)
    v0 = 0x10;                                                  // 0x006b222c: addiu $v0, $zero, 0x10
    s0 = *(int64_t*)(sp);                                       // 0x006b2230: ld $s0, 0($sp)
    ra = *(int64_t*)((sp) + 8);                                 // 0x006b2234: ld $ra, 8($sp)
    return;                                                     // 0x006b2238: jr $ra
    sp = sp + 0x10;                                             // 0x006b223c: addiu $sp, $sp, 0x10
}