void func_00627180() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0xa0;                                            // 0x00627180: addiu $sp, $sp, -0xa0
    *(uint64_t*)((sp) + 0x80) = ra;                             // 0x00627184: sd $ra, 0x80($sp)
    *(vec128_t*)((sp) + 0x70) = s7;                             // 0x00627188: sq $s7, 0x70($sp)
    *(vec128_t*)((sp) + 0x60) = s6;                             // 0x0062718c: sq $s6, 0x60($sp)
    s7 = t2;                                                    // 0x00627190: move $s7, $t2
    *(vec128_t*)((sp) + 0x50) = s5;                             // 0x00627194: sq $s5, 0x50($sp)
    s6 = t1;                                                    // 0x00627198: move $s6, $t1
    *(vec128_t*)((sp) + 0x40) = s4;                             // 0x0062719c: sq $s4, 0x40($sp)
    s5 = a0;                                                    // 0x006271a0: move $s5, $a0
    *(vec128_t*)((sp) + 0x30) = s3;                             // 0x006271a4: sq $s3, 0x30($sp)
    s4 = a1;                                                    // 0x006271a8: move $s4, $a1
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x006271ac: sq $s2, 0x20($sp)
    s3 = a2;                                                    // 0x006271b0: move $s3, $a2
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x006271b4: sq $s1, 0x10($sp)
    s2 = a3;                                                    // 0x006271b8: move $s2, $a3
    s1 = t0;                                                    // 0x006271bc: move $s1, $t0
    a0 = s2;                                                    // 0x006271c0: move $a0, $s2
    func_00626f40();  // 626f40                                 // 0x006271c4: jal 0x626f40
    *(vec128_t*)(sp) = s0;                                      // 0x006271c8: sq $s0, 0($sp)
    if (v0 == 0) goto label_0x62727c;                           // 0x006271cc: beqz $v0, 0x62727c
    s0 = v0;                                                    // 0x006271d0: move $s0, $v0
    a2 = (int64_t)s1 << 0x30;                                   // 0x006271d4: dsll32 $a2, $s1, 0x10
    a1 = s2 & 0xffff;                                           // 0x006271d8: andi $a1, $s2, 0xffff
    a2 = (int64_t)a2 >> 0x30;                                   // 0x006271dc: dsra32 $a2, $a2, 0x10
    func_006279e0();  // 6279e0                                 // 0x006271e0: jal 0x6279e0
    a0 = s0;                                                    // 0x006271e4: move $a0, $s0
    a2 = *(uint16_t*)((s0) + 0x206);                            // 0x006271e8: lhu $a2, 0x206($s0)
    at = (a2 < 0xff) ? 1 : 0;                                   // 0x006271ec: slti $at, $a2, 0xff
    if (at == 0) goto label_0x627270;                           // 0x006271f0: beqz $at, 0x627270
    a0 = s0;                                                    // 0x006271f4: move $a0, $s0
    a0 = s0;                                                    // 0x006271f8: move $a0, $s0
    func_00564530();  // 564530                                 // 0x006271fc: jal 0x564530
    a1 = sp + 0x98;                                             // 0x00627200: addiu $a1, $sp, 0x98
    *(uint32_t*)((s0) + 0x14) = s7;                             // 0x00627204: sw $s7, 0x14($s0)
    v0 = 0x34 << 16;                                            // 0x00627208: lui $v0, 0x34
    v0 = 0x003463b0;  // v0 + 0x63b0                            // 0x0062720c: addiu $v0, $v0, 0x63b0
    *(uint8_t*)((s0) + 4) = 0;                                  // 0x00627210: sb $zero, 4($s0)
    *(uint32_t*)((s0) + 0x18) = v0;                             // 0x00627214: sw $v0, 0x18($s0)
    FPU_F2 = *(float*)(s4);  // Load float                      // 0x00627218: lwc1 $f2, 0($s4)
    FPU_F1 = *(float*)((s4) + 4);  // Load float                // 0x0062721c: lwc1 $f1, 4($s4)
    FPU_F0 = *(float*)((s4) + 8);  // Load float                // 0x00627220: lwc1 $f0, 8($s4)
    *(float*)((s0) + 0x44) = FPU_F2;  // Store float            // 0x00627224: swc1 $f2, 0x44($s0)
    *(float*)((s0) + 0x48) = FPU_F1;  // Store float            // 0x00627228: swc1 $f1, 0x48($s0)
    *(float*)((s0) + 0x4c) = FPU_F0;  // Store float            // 0x0062722c: swc1 $f0, 0x4c($s0)
    if (s5 == 0) goto label_0x62724c;                           // 0x00627230: beqz $s5, 0x62724c
    *(uint32_t*)((s0) + 0x1f0) = 0;                             // 0x00627234: sw $zero, 0x1f0($s0)
    a1 = s5;                                                    // 0x00627238: move $a1, $s5
    func_001912b0();  // 1912b0                                 // 0x0062723c: jal 0x1912b0
    a0 = s0 + 0x50;                                             // 0x00627240: addiu $a0, $s0, 0x50
    v0 = s0 + 0x50;                                             // 0x00627244: addiu $v0, $s0, 0x50
    *(uint32_t*)((s0) + 0x1f0) = v0;                            // 0x00627248: sw $v0, 0x1f0($s0)
label_0x62724c:
    v0 = s6 | 0xa000;                                           // 0x0062724c: ori $v0, $s6, 0xa000
    a3 = s3;                                                    // 0x00627250: move $a3, $s3
    *(uint32_t*)((s0) + 0x200) = v0;                            // 0x00627254: sw $v0, 0x200($s0)
    a1 = *(int32_t*)((sp) + 0x98);                              // 0x00627258: lw $a1, 0x98($sp)
    a2 = *(int32_t*)((sp) + 0x9c);                              // 0x0062725c: lw $a2, 0x9c($sp)
    func_00627020();  // 627020                                 // 0x00627260: jal 0x627020
    a0 = s0;                                                    // 0x00627264: move $a0, $s0
    goto label_0x627280;                                        // 0x00627268: b 0x627280
    v0 = s0;                                                    // 0x0062726c: move $v0, $s0
label_0x627270:
    func_00626970();  // 626970                                 // 0x00627270: jal 0x626970
    /* nop */                                                   // 0x00627274: nop 
    s0 = 0;                                                     // 0x00627278: move $s0, $zero
label_0x62727c:
    v0 = s0;                                                    // 0x0062727c: move $v0, $s0
label_0x627280:
    ra = *(int64_t*)((sp) + 0x80);                              // 0x00627280: ld $ra, 0x80($sp)
    s7 = *(vec128_t*)((sp) + 0x70);                             // 0x00627284: lq $s7, 0x70($sp)
    s6 = *(vec128_t*)((sp) + 0x60);                             // 0x00627288: lq $s6, 0x60($sp)
    s5 = *(vec128_t*)((sp) + 0x50);                             // 0x0062728c: lq $s5, 0x50($sp)
    s4 = *(vec128_t*)((sp) + 0x40);                             // 0x00627290: lq $s4, 0x40($sp)
    s3 = *(vec128_t*)((sp) + 0x30);                             // 0x00627294: lq $s3, 0x30($sp)
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x00627298: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x0062729c: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x006272a0: lq $s0, 0($sp)
    return;                                                     // 0x006272a4: jr $ra
    sp = sp + 0xa0;                                             // 0x006272a8: addiu $sp, $sp, 0xa0
}