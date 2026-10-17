void func_007e5180() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x70;                                            // 0x007e5180: addiu $sp, $sp, -0x70
    v0 = a2 & 0xff;                                             // 0x007e5184: andi $v0, $a2, 0xff
    *(uint64_t*)((sp) + 0x60) = ra;                             // 0x007e5188: sd $ra, 0x60($sp)
    *(vec128_t*)((sp) + 0x50) = s5;                             // 0x007e518c: sq $s5, 0x50($sp)
    *(vec128_t*)((sp) + 0x40) = s4;                             // 0x007e5190: sq $s4, 0x40($sp)
    s5 = a0;                                                    // 0x007e5194: move $s5, $a0
    *(vec128_t*)((sp) + 0x30) = s3;                             // 0x007e5198: sq $s3, 0x30($sp)
    s4 = a1;                                                    // 0x007e519c: move $s4, $a1
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x007e51a0: sq $s2, 0x20($sp)
    s3 = a2;                                                    // 0x007e51a4: move $s3, $a2
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x007e51a8: sq $s1, 0x10($sp)
    s2 = 0;                                                     // 0x007e51ac: move $s2, $zero
    if (v0 != 0) goto label_0x7e51c0;                           // 0x007e51b0: bnez $v0, 0x7e51c0
    *(vec128_t*)(sp) = s0;                                      // 0x007e51b4: sq $s0, 0($sp)
    goto label_0x7e52b0;                                        // 0x007e51b8: b 0x7e52b0
    v0 = 0;                                                     // 0x007e51bc: move $v0, $zero
label_0x7e51c0:
    a2 = s4 & 0xff;                                             // 0x007e51c0: andi $a2, $s4, 0xff
    v0 = 0x39 << 16;                                            // 0x007e51c4: lui $v0, 0x39
    v1 = a2 << 4;                                               // 0x007e51c8: sll $v1, $a2, 4
    v0 = 0x00397b68;  // v0 + 0x7b68                            // 0x007e51cc: addiu $v0, $v0, 0x7b68
    v1 = v1 - a2;                                               // 0x007e51d0: subu $v1, $v1, $a2
    s0 = v1 << 2;                                               // 0x007e51d4: sll $s0, $v1, 2
    v0 = v0 + s0;                                               // 0x007e51d8: addu $v0, $v0, $s0
    s1 = *(uint16_t*)(v0);                                      // 0x007e51dc: lhu $s1, 0($v0)
    func_00587fc0();  // 587fc0                                 // 0x007e51e0: jal 0x587fc0
    a0 = s3;                                                    // 0x007e51e4: move $a0, $s3
    v1 = (int64_t)v0 << 0x38;                                   // 0x007e51e8: dsll32 $v1, $v0, 0x18
    v1 = (int64_t)v1 >> 0x38;                                   // 0x007e51ec: dsra32 $v1, $v1, 0x18
    if (v1 == 0) goto label_0x7e52ac;                           // 0x007e51f0: beqz $v1, 0x7e52ac
    /* nop */                                                   // 0x007e51f4: nop 
    v0 = 2;                                                     // 0x007e51f8: addiu $v0, $zero, 2
    if (v1 != v0) goto label_0x7e5290;                          // 0x007e51fc: bne $v1, $v0, 0x7e5290
    v0 = s1 & 0xffff;                                           // 0x007e5200: andi $v0, $s1, 0xffff
    if (v0 <= 0) goto label_0x7e5290;                           // 0x007e5204: blez $v0, 0x7e5290
    a0 = v0 + -1;                                               // 0x007e5208: addiu $a0, $v0, -1
    a1 = s4;                                                    // 0x007e520c: move $a1, $s4
    v1 = a0 << 4;                                               // 0x007e5210: sll $v1, $a0, 4
    v0 = 0x48 << 16;                                            // 0x007e5214: lui $v0, 0x48
    v1 = v1 + a0;                                               // 0x007e5218: addu $v1, $v1, $a0
    v0 = 0x0047bd30;  // v0 + -0x42d0                           // 0x007e521c: addiu $v0, $v0, -0x42d0
    v1 = v1 << 8;                                               // 0x007e5220: sll $v1, $v1, 8
    s2 = v0 + v1;                                               // 0x007e5224: addu $s2, $v0, $v1
    func_005c5d70();  // 5c5d70                                 // 0x007e5228: jal 0x5c5d70
    a0 = s2;                                                    // 0x007e522c: move $a0, $s2
    func_005c5f40();  // 5c5f40                                 // 0x007e5230: jal 0x5c5f40
    a0 = s2;                                                    // 0x007e5234: move $a0, $s2
    func_001afb80();  // 1afb80                                 // 0x007e5238: jal 0x1afb80
    a0 = s2;                                                    // 0x007e523c: move $a0, $s2
    v1 = 1;                                                     // 0x007e5240: addiu $v1, $zero, 1
    if (v0 != v1) goto label_0x7e5290;                          // 0x007e5244: bne $v0, $v1, 0x7e5290
    at = 0x39 << 16;                                            // 0x007e5248: lui $at, 0x39
    v0 = 0x39 << 16;                                            // 0x007e524c: lui $v0, 0x39
    v1 = g_0038ae0e;  // Global at 0x0038ae0e                   // 0x007e5250: lhu $v1, -0x51f2($at)
    v0 = 0x00397b46;  // v0 + 0x7b46                            // 0x007e5254: addiu $v0, $v0, 0x7b46
    v0 = v0 + s0;                                               // 0x007e5258: addu $v0, $v0, $s0
    a0 = 0xa;                                                   // 0x007e525c: addiu $a0, $zero, 0xa
    v1 = v1 + 1;                                                // 0x007e5260: addiu $v1, $v1, 1
    at = 0x39 << 16;                                            // 0x007e5264: lui $at, 0x39
    g_0038ae0e = v1;  // Global at 0x0038ae0e                   // 0x007e5268: sh $v1, -0x51f2($at)
    a1 = *(uint16_t*)(v0);                                      // 0x007e526c: lhu $a1, 0($v0)
    v1 = *(uint8_t*)((s5) + 0xbb0);                             // 0x007e5270: lbu $v1, 0xbb0($s5)
    v0 = *(uint16_t*)((s5) + 0xbc8);                            // 0x007e5274: lhu $v0, 0xbc8($s5)
    v1 = v1 & 0xf;                                              // 0x007e5278: andi $v1, $v1, 0xf
    v1 = v1 << 0xc;                                             // 0x007e527c: sll $v1, $v1, 0xc
    v0 = v0 & 0xfff;                                            // 0x007e5280: andi $v0, $v0, 0xfff
    v0 = v1 | v0;                                               // 0x007e5284: or $v0, $v1, $v0
    func_0034ecb0();  // 34ecb0                                 // 0x007e5288: jal 0x34ecb0
    a2 = v0 & 0xffff;                                           // 0x007e528c: andi $a2, $v0, 0xffff
label_0x7e5290:
    v0 = *(uint16_t*)((s5) + 0xd96);                            // 0x007e5290: lhu $v0, 0xd96($s5)
    s2 = 1;                                                     // 0x007e5294: addiu $s2, $zero, 1
    v0 = v0 | 0x100;                                            // 0x007e5298: ori $v0, $v0, 0x100
    *(uint16_t*)((s5) + 0xd96) = v0;                            // 0x007e529c: sh $v0, 0xd96($s5)
    *(uint8_t*)((s5) + 0xda6) = s4;                             // 0x007e52a0: sb $s4, 0xda6($s5)
    *(uint8_t*)((s5) + 0xda7) = s3;                             // 0x007e52a4: sb $s3, 0xda7($s5)
    *(uint8_t*)((s5) + 0xda8) = s1;                             // 0x007e52a8: sb $s1, 0xda8($s5)
label_0x7e52ac:
    v0 = s2;                                                    // 0x007e52ac: move $v0, $s2
label_0x7e52b0:
    ra = *(int64_t*)((sp) + 0x60);                              // 0x007e52b0: ld $ra, 0x60($sp)
    s5 = *(vec128_t*)((sp) + 0x50);                             // 0x007e52b4: lq $s5, 0x50($sp)
    s4 = *(vec128_t*)((sp) + 0x40);                             // 0x007e52b8: lq $s4, 0x40($sp)
    s3 = *(vec128_t*)((sp) + 0x30);                             // 0x007e52bc: lq $s3, 0x30($sp)
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x007e52c0: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x007e52c4: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x007e52c8: lq $s0, 0($sp)
    return;                                                     // 0x007e52cc: jr $ra
    sp = sp + 0x70;                                             // 0x007e52d0: addiu $sp, $sp, 0x70
}