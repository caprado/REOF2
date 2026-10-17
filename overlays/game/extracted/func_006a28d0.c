void func_006a28d0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x006a28d0: addiu $sp, $sp, -0x30
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x006a28d4: sd $ra, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x006a28d8: sq $s1, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x006a28dc: sq $s0, 0($sp)
    s1 = a0;                                                    // 0x006a28e0: move $s1, $a0
    s0 = a1;                                                    // 0x006a28e4: move $s0, $a1
    func_006a2a30();  // 6a2a30                                 // 0x006a28e8: jal 0x6a2a30
    *(uint8_t*)((a0) + 0xd0d) = 0;                              // 0x006a28ec: sb $zero, 0xd0d($a0)
    v1 = v0 & 0xff;                                             // 0x006a28f0: andi $v1, $v0, 0xff
    v0 = 0xff;                                                  // 0x006a28f4: addiu $v0, $zero, 0xff
    if (v1 == v0) goto label_0x6a2918;                          // 0x006a28f8: beq $v1, $v0, 0x6a2918
    /* nop */                                                   // 0x006a28fc: nop 
    if (v1 == 0) goto label_0x6a2910;                           // 0x006a2900: beqz $v1, 0x6a2910
    /* nop */                                                   // 0x006a2904: nop 
    goto label_0x6a2920;                                        // 0x006a2908: b 0x6a2920
    a1 = *(uint8_t*)((s1) + 0xc43);                             // 0x006a290c: lbu $a1, 0xc43($s1)
label_0x6a2910:
    goto label_0x6a291c;                                        // 0x006a2910: b 0x6a291c
    *(uint8_t*)((s1) + 0xc43) = v1;                             // 0x006a2914: sb $v1, 0xc43($s1)
label_0x6a2918:
    *(uint8_t*)((s1) + 0xc43) = 0;                              // 0x006a2918: sb $zero, 0xc43($s1)
label_0x6a291c:
    a1 = *(uint8_t*)((s1) + 0xc43);                             // 0x006a291c: lbu $a1, 0xc43($s1)
label_0x6a2920:
    v0 = 0x48 << 16;                                            // 0x006a2920: lui $v0, 0x48
    v0 = 0x0047bd30;  // v0 + -0x42d0                           // 0x006a2924: addiu $v0, $v0, -0x42d0
    a0 = s1;                                                    // 0x006a2928: move $a0, $s1
    v1 = a1 << 4;                                               // 0x006a292c: sll $v1, $a1, 4
    v1 = v1 + a1;                                               // 0x006a2930: addu $v1, $v1, $a1
    v1 = v1 << 8;                                               // 0x006a2934: sll $v1, $v1, 8
    v0 = v0 + v1;                                               // 0x006a2938: addu $v0, $v0, $v1
    *(uint32_t*)((s1) + 0x24) = v0;                             // 0x006a293c: sw $v0, 0x24($s1)
    v0 = *(int32_t*)((s1) + 0x24);                              // 0x006a2940: lw $v0, 0x24($s1)
    func_006a2b30();  // 6a2b30                                 // 0x006a2944: jal 0x6a2b30
    g_0024b208 = v0;  // Global at 0x0024b208 (gp-0x5ee8)       // 0x006a2948: sw $v0, -0x5ee8($gp)
    a1 = *(uint8_t*)((s1) + 0x115);                             // 0x006a294c: lbu $a1, 0x115($s1)
    at = 0x25 << 16;                                            // 0x006a2950: lui $at, 0x25
    a0 = s0 & 0xff;                                             // 0x006a2954: andi $a0, $s0, 0xff
    v1 = 1;                                                     // 0x006a2958: addiu $v1, $zero, 1
    a1 = a1 | 1;                                                // 0x006a295c: ori $a1, $a1, 1
    *(uint8_t*)((s1) + 0x115) = a1;                             // 0x006a2960: sb $a1, 0x115($s1)
    a1 = g_00249ff8;  // Global at 0x00249ff8                   // 0x006a2964: lw $a1, -0x6008($at)
    *(uint32_t*)((s1) + 0x1a8) = a1;                            // 0x006a2968: sw $a1, 0x1a8($s1)
    at = 0x25 << 16;                                            // 0x006a296c: lui $at, 0x25
    a1 = g_0024a000;  // Global at 0x0024a000                   // 0x006a2970: lw $a1, -0x6000($at)
    *(uint32_t*)((s1) + 0x1d8) = a1;                            // 0x006a2974: sw $a1, 0x1d8($s1)
    at = 0x73 << 16;                                            // 0x006a2978: lui $at, 0x73
    a1 = g_0073508c;  // Global at 0x0073508c                   // 0x006a297c: lw $a1, 0x508c($at)
    a1 = *(int32_t*)(a1);                                       // 0x006a2980: lw $a1, 0($a1)
    FPU_F3 = *(float*)(a1);  // Load float                      // 0x006a2984: lwc1 $f3, 0($a1)
    FPU_F2 = *(float*)((a1) + 4);  // Load float                // 0x006a2988: lwc1 $f2, 4($a1)
    FPU_F1 = *(float*)((a1) + 8);  // Load float                // 0x006a298c: lwc1 $f1, 8($a1)
    FPU_F0 = *(float*)((a1) + 0xc);  // Load float              // 0x006a2990: lwc1 $f0, 0xc($a1)
    *(float*)((s1) + 0xc8c) = FPU_F3;  // Store float           // 0x006a2994: swc1 $f3, 0xc8c($s1)
    *(float*)((s1) + 0xc90) = FPU_F2;  // Store float           // 0x006a2998: swc1 $f2, 0xc90($s1)
    *(float*)((s1) + 0xc94) = FPU_F1;  // Store float           // 0x006a299c: swc1 $f1, 0xc94($s1)
    *(float*)((s1) + 0xc98) = FPU_F0;  // Store float           // 0x006a29a0: swc1 $f0, 0xc98($s1)
    FPU_F3 = *(float*)((s1) + 0xc8c);  // Load float            // 0x006a29a4: lwc1 $f3, 0xc8c($s1)
    FPU_F2 = *(float*)((s1) + 0xc90);  // Load float            // 0x006a29a8: lwc1 $f2, 0xc90($s1)
    FPU_F1 = *(float*)((s1) + 0xc94);  // Load float            // 0x006a29ac: lwc1 $f1, 0xc94($s1)
    FPU_F0 = *(float*)((s1) + 0xc98);  // Load float            // 0x006a29b0: lwc1 $f0, 0xc98($s1)
    *(float*)((s1) + 0x1ac) = FPU_F3;  // Store float           // 0x006a29b4: swc1 $f3, 0x1ac($s1)
    *(float*)((s1) + 0x1b0) = FPU_F2;  // Store float           // 0x006a29b8: swc1 $f2, 0x1b0($s1)
    *(float*)((s1) + 0x1b4) = FPU_F1;  // Store float           // 0x006a29bc: swc1 $f1, 0x1b4($s1)
    *(float*)((s1) + 0x1b8) = FPU_F0;  // Store float           // 0x006a29c0: swc1 $f0, 0x1b8($s1)
    FPU_F3 = *(float*)((s1) + 0x1ac);  // Load float            // 0x006a29c4: lwc1 $f3, 0x1ac($s1)
    FPU_F2 = *(float*)((s1) + 0x1b0);  // Load float            // 0x006a29c8: lwc1 $f2, 0x1b0($s1)
    FPU_F1 = *(float*)((s1) + 0x1b4);  // Load float            // 0x006a29cc: lwc1 $f1, 0x1b4($s1)
    FPU_F0 = *(float*)((s1) + 0x1b8);  // Load float            // 0x006a29d0: lwc1 $f0, 0x1b8($s1)
    *(float*)((s1) + 0x1bc) = FPU_F3;  // Store float           // 0x006a29d4: swc1 $f3, 0x1bc($s1)
    *(float*)((s1) + 0x1c0) = FPU_F2;  // Store float           // 0x006a29d8: swc1 $f2, 0x1c0($s1)
    *(float*)((s1) + 0x1c4) = FPU_F1;  // Store float           // 0x006a29dc: swc1 $f1, 0x1c4($s1)
    if (a0 != v1) goto label_0x6a2a10;                          // 0x006a29e0: bne $a0, $v1, 0x6a2a10
    *(float*)((s1) + 0x1c8) = FPU_F0;  // Store float           // 0x006a29e4: swc1 $f0, 0x1c8($s1)
    a1 = *(uint8_t*)((s1) + 0xbb9);                             // 0x006a29e8: lbu $a1, 0xbb9($s1)
    v0 = 0x73 << 16;                                            // 0x006a29ec: lui $v0, 0x73
    v0 = 0x00735190;  // v0 + 0x5190                            // 0x006a29f0: addiu $v0, $v0, 0x5190
    v1 = a1 << 1;                                               // 0x006a29f4: sll $v1, $a1, 1
    v1 = v1 + a1;                                               // 0x006a29f8: addu $v1, $v1, $a1
    v1 = v1 << 2;                                               // 0x006a29fc: sll $v1, $v1, 2
    v0 = v0 + v1;                                               // 0x006a2a00: addu $v0, $v0, $v1
    FPU_F12 = *(float*)(v0);  // Load float                     // 0x006a2a04: lwc1 $f12, 0($v0)
    func_0055eb00();  // 55eb00                                 // 0x006a2a08: jal 0x55eb00
    a0 = s1;                                                    // 0x006a2a0c: move $a0, $s1
label_0x6a2a10:
    ra = *(int64_t*)((sp) + 0x20);                              // 0x006a2a10: ld $ra, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x006a2a14: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x006a2a18: lq $s0, 0($sp)
    return;                                                     // 0x006a2a1c: jr $ra
    sp = sp + 0x30;                                             // 0x006a2a20: addiu $sp, $sp, 0x30
}