/** @category game/physics @status complete @author caprado */
void func_005f5160() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0xa0;                                            // 0x005f5160: addiu $sp, $sp, -0xa0
    v0 = 0x75 << 16;                                            // 0x005f5164: lui $v0, 0x75
    *(uint64_t*)((sp) + 0x50) = ra;                             // 0x005f5168: sd $ra, 0x50($sp)
    v0 = 0x00756900;  // v0 + 0x6900                            // 0x005f516c: addiu $v0, $v0, 0x6900
    *(vec128_t*)((sp) + 0x40) = s3;                             // 0x005f5170: sq $s3, 0x40($sp)
    v1 = 1;                                                     // 0x005f5174: addiu $v1, $zero, 1
    *(vec128_t*)((sp) + 0x30) = s2;                             // 0x005f5178: sq $s2, 0x30($sp)
    *(vec128_t*)((sp) + 0x20) = s1;                             // 0x005f517c: sq $s1, 0x20($sp)
    s2 = a0;                                                    // 0x005f5180: move $s2, $a0
    *(vec128_t*)((sp) + 0x10) = s0;                             // 0x005f5184: sq $s0, 0x10($sp)
    s0 = (int64_t)a2 << 0x38;                                   // 0x005f5188: dsll32 $s0, $a2, 0x18
    s0 = (int64_t)s0 >> 0x38;                                   // 0x005f518c: dsra32 $s0, $s0, 0x18
    a0 = s0 << 1;                                               // 0x005f5190: sll $a0, $s0, 1
    *(float*)(sp) = FPU_F20;  // Store float                    // 0x005f5194: swc1 $f20, 0($sp)
    v0 = v0 + a0;                                               // 0x005f5198: addu $v0, $v0, $a0
    v0 = *(int16_t*)(v0);                                       // 0x005f519c: lh $v0, 0($v0)
    if (v0 == v1) goto label_0x5f5268;                          // 0x005f51a0: beq $v0, $v1, 0x5f5268
    s1 = a1;                                                    // 0x005f51a4: move $s1, $a1
    v0 = s0 << 3;                                               // 0x005f51a8: sll $v0, $s0, 3
    a0 = 0x75 << 16;                                            // 0x005f51ac: lui $a0, 0x75
    v0 = v0 - s0;                                               // 0x005f51b0: subu $v0, $v0, $s0
    v1 = 0x75 << 16;                                            // 0x005f51b4: lui $v1, 0x75
    a1 = v0 << 3;                                               // 0x005f51b8: sll $a1, $v0, 3
    a0 = 0x00756a68;  // a0 + 0x6a68                            // 0x005f51bc: addiu $a0, $a0, 0x6a68
    a0 = a0 + a1;                                               // 0x005f51c0: addu $a0, $a0, $a1
    v1 = 0x00756a6c;  // v1 + 0x6a6c                            // 0x005f51c4: addiu $v1, $v1, 0x6a6c
    FPU_F0 = *(float*)(a0);  // Load float                      // 0x005f51c8: lwc1 $f0, 0($a0)
    v0 = 0x75 << 16;                                            // 0x005f51cc: lui $v0, 0x75
    v0 = 0x00756a70;  // v0 + 0x6a70                            // 0x005f51d0: addiu $v0, $v0, 0x6a70
    v1 = v1 + a1;                                               // 0x005f51d4: addu $v1, $v1, $a1
    v0 = v0 + a1;                                               // 0x005f51d8: addu $v0, $v0, $a1
    a1 = sp + 0x90;                                             // 0x005f51dc: addiu $a1, $sp, 0x90
    *(float*)((sp) + 0x90) = FPU_F0;  // Store float            // 0x005f51e0: swc1 $f0, 0x90($sp)
    FPU_F0 = *(float*)(v1);  // Load float                      // 0x005f51e4: lwc1 $f0, 0($v1)
    *(float*)((sp) + 0x94) = FPU_F0;  // Store float            // 0x005f51e8: swc1 $f0, 0x94($sp)
    FPU_F0 = *(float*)(v0);  // Load float                      // 0x005f51ec: lwc1 $f0, 0($v0)
    *(float*)((sp) + 0x98) = FPU_F0;  // Store float            // 0x005f51f0: swc1 $f0, 0x98($sp)
    FPU_F12 = *(float*)((s2) + 0x18);  // Load float            // 0x005f51f4: lwc1 $f12, 0x18($s2)
    func_003435d0();  // 3435d0                                 // 0x005f51f8: jal 0x3435d0
    a0 = sp + 0x80;                                             // 0x005f51fc: addiu $a0, $sp, 0x80
    v1 = s0 << 1;                                               // 0x005f5200: sll $v1, $s0, 1
    v0 = 0x75 << 16;                                            // 0x005f5204: lui $v0, 0x75
    v1 = v1 + s0;                                               // 0x005f5208: addu $v1, $v1, $s0
    v0 = 0x00756980;  // v0 + 0x6980                            // 0x005f520c: addiu $v0, $v0, 0x6980
    s0 = v1 << 2;                                               // 0x005f5210: sll $s0, $v1, 2
    a0 = sp + 0x70;                                             // 0x005f5214: addiu $a0, $sp, 0x70
    a2 = sp + 0x80;                                             // 0x005f5218: addiu $a2, $sp, 0x80
    func_003434f0();  // 3434f0                                 // 0x005f521c: jal 0x3434f0
    a1 = v0 + s0;                                               // 0x005f5220: addu $a1, $v0, $s0
    v0 = 0x75 << 16;                                            // 0x005f5224: lui $v0, 0x75
    a0 = sp + 0x80;                                             // 0x005f5228: addiu $a0, $sp, 0x80
    v0 = 0x007569e0;  // v0 + 0x69e0                            // 0x005f522c: addiu $v0, $v0, 0x69e0
    a1 = sp + 0x70;                                             // 0x005f5230: addiu $a1, $sp, 0x70
    func_00343410();  // 343410                                 // 0x005f5234: jal 0x343410
    a2 = v0 + s0;                                               // 0x005f5238: addu $a2, $v0, $s0
    func_00191a70();  // 191a70                                 // 0x005f523c: jal 0x191a70
    a0 = sp + 0x80;                                             // 0x005f5240: addiu $a0, $sp, 0x80
    FPU_F20 = FPU_F0;                                           // 0x005f5244: mov.s $f20, $f0
    func_00191b30();  // 191b30                                 // 0x005f5248: jal 0x191b30
    a0 = sp + 0x80;                                             // 0x005f524c: addiu $a0, $sp, 0x80
    FPU_F12 = FPU_F20;                                          // 0x005f5250: mov.s $f12, $f20
    a0 = sp + 0x70;                                             // 0x005f5254: addiu $a0, $sp, 0x70
    func_003435d0();  // 3435d0                                 // 0x005f5258: jal 0x3435d0
    a1 = sp + 0x80;                                             // 0x005f525c: addiu $a1, $sp, 0x80
    goto label_0x5f53b4;                                        // 0x005f5260: b 0x5f53b4
    FPU_F0 = *(float*)((sp) + 0x70);  // Load float             // 0x005f5264: lwc1 $f0, 0x70($sp)
label_0x5f5268:
    v0 = 0x75 << 16;                                            // 0x005f5268: lui $v0, 0x75
    v0 = 0x00756910;  // v0 + 0x6910                            // 0x005f526c: addiu $v0, $v0, 0x6910
    v0 = v0 + a0;                                               // 0x005f5270: addu $v0, $v0, $a0
    v0 = *(int16_t*)(v0);                                       // 0x005f5274: lh $v0, 0($v0)
    if (v0 == v1) goto label_0x5f52c4;                          // 0x005f5278: beq $v0, $v1, 0x5f52c4
    /* nop */                                                   // 0x005f527c: nop 
    if (v0 == 0) goto label_0x5f5290;                           // 0x005f5280: beqz $v0, 0x5f5290
    /* nop */                                                   // 0x005f5284: nop 
    goto label_0x5f52c8;                                        // 0x005f5288: b 0x5f52c8
    v0 = s0 << 1;                                               // 0x005f528c: sll $v0, $s0, 1
label_0x5f5290:
    v0 = a0 + s0;                                               // 0x005f5290: addu $v0, $a0, $s0
    v1 = 0x75 << 16;                                            // 0x005f5294: lui $v1, 0x75
    s0 = v0 << 2;                                               // 0x005f5298: sll $s0, $v0, 2
    v1 = 0x00756980;  // v1 + 0x6980                            // 0x005f529c: addiu $v1, $v1, 0x6980
    v0 = 0x75 << 16;                                            // 0x005f52a0: lui $v0, 0x75
    s3 = v1 + s0;                                               // 0x005f52a4: addu $s3, $v1, $s0
    v0 = 0x007569e0;  // v0 + 0x69e0                            // 0x005f52a8: addiu $v0, $v0, 0x69e0
    a0 = sp + 0x70;                                             // 0x005f52ac: addiu $a0, $sp, 0x70
    a1 = v0 + s0;                                               // 0x005f52b0: addu $a1, $v0, $s0
    func_00343410();  // 343410                                 // 0x005f52b4: jal 0x343410
    a2 = s3;                                                    // 0x005f52b8: move $a2, $s3
    goto label_0x5f52f8;                                        // 0x005f52bc: b 0x5f52f8
    a0 = sp + 0x70;                                             // 0x005f52c0: addiu $a0, $sp, 0x70
label_0x5f52c4:
    v0 = s0 << 1;                                               // 0x005f52c4: sll $v0, $s0, 1
label_0x5f52c8:
    v1 = 0x75 << 16;                                            // 0x005f52c8: lui $v1, 0x75
    a0 = v0 + s0;                                               // 0x005f52cc: addu $a0, $v0, $s0
    v1 = 0x00756980;  // v1 + 0x6980                            // 0x005f52d0: addiu $v1, $v1, 0x6980
    s0 = a0 << 2;                                               // 0x005f52d4: sll $s0, $a0, 2
    v0 = 0x75 << 16;                                            // 0x005f52d8: lui $v0, 0x75
    v0 = 0x00756920;  // v0 + 0x6920                            // 0x005f52dc: addiu $v0, $v0, 0x6920
    s3 = v1 + s0;                                               // 0x005f52e0: addu $s3, $v1, $s0
    a0 = sp + 0x70;                                             // 0x005f52e4: addiu $a0, $sp, 0x70
    a1 = v0 + s0;                                               // 0x005f52e8: addu $a1, $v0, $s0
    func_00343410();  // 343410                                 // 0x005f52ec: jal 0x343410
    a2 = s3;                                                    // 0x005f52f0: move $a2, $s3
    a0 = sp + 0x70;                                             // 0x005f52f4: addiu $a0, $sp, 0x70
label_0x5f52f8:
    func_00191b30();  // 191b30                                 // 0x005f52f8: jal 0x191b30
    /* nop */                                                   // 0x005f52fc: nop 
    FPU_F12 = *(float*)((s2) + 0x18);  // Load float            // 0x005f5300: lwc1 $f12, 0x18($s2)
    a0 = sp + 0x80;                                             // 0x005f5304: addiu $a0, $sp, 0x80
    func_003435d0();  // 3435d0                                 // 0x005f5308: jal 0x3435d0
    a1 = sp + 0x70;                                             // 0x005f530c: addiu $a1, $sp, 0x70
    a1 = s3;                                                    // 0x005f5310: move $a1, $s3
    a0 = sp + 0x70;                                             // 0x005f5314: addiu $a0, $sp, 0x70
    func_003434f0();  // 3434f0                                 // 0x005f5318: jal 0x3434f0
    a2 = sp + 0x80;                                             // 0x005f531c: addiu $a2, $sp, 0x80
    v1 = 0x75 << 16;                                            // 0x005f5320: lui $v1, 0x75
    v0 = 0x75 << 16;                                            // 0x005f5324: lui $v0, 0x75
    v1 = 0x007569e0;  // v1 + 0x69e0                            // 0x005f5328: addiu $v1, $v1, 0x69e0
    v0 = 0x007569e4;  // v0 + 0x69e4                            // 0x005f532c: addiu $v0, $v0, 0x69e4
    a0 = v1 + s0;                                               // 0x005f5330: addu $a0, $v1, $s0
    a1 = sp + 0x70;                                             // 0x005f5334: addiu $a1, $sp, 0x70
    FPU_F0 = *(float*)(a0);  // Load float                      // 0x005f5338: lwc1 $f0, 0($a0)
    v1 = v0 + s0;                                               // 0x005f533c: addu $v1, $v0, $s0
    v0 = 0x75 << 16;                                            // 0x005f5340: lui $v0, 0x75
    a2 = sp + 0x60;                                             // 0x005f5344: addiu $a2, $sp, 0x60
    v0 = 0x007569e8;  // v0 + 0x69e8                            // 0x005f5348: addiu $v0, $v0, 0x69e8
    v0 = v0 + s0;                                               // 0x005f534c: addu $v0, $v0, $s0
    *(float*)((sp) + 0x60) = FPU_F0;  // Store float            // 0x005f5350: swc1 $f0, 0x60($sp)
    a0 = sp + 0x80;                                             // 0x005f5354: addiu $a0, $sp, 0x80
    FPU_F0 = *(float*)(v1);  // Load float                      // 0x005f5358: lwc1 $f0, 0($v1)
    *(float*)((sp) + 0x64) = FPU_F0;  // Store float            // 0x005f535c: swc1 $f0, 0x64($sp)
    FPU_F0 = *(float*)(v0);  // Load float                      // 0x005f5360: lwc1 $f0, 0($v0)
    func_00343410();  // 343410                                 // 0x005f5364: jal 0x343410
    *(float*)((sp) + 0x68) = FPU_F0;  // Store float            // 0x005f5368: swc1 $f0, 0x68($sp)
    func_00191a70();  // 191a70                                 // 0x005f536c: jal 0x191a70
    a0 = sp + 0x80;                                             // 0x005f5370: addiu $a0, $sp, 0x80
    FPU_F20 = FPU_F0;                                           // 0x005f5374: mov.s $f20, $f0
    FPU_F0 = 0;  // move to FPU (bit copy)                      // 0x005f5378: mtc1 $zero, $f0
    /* nop */                                                   // 0x005f537c: nop 
    FPU_cond = (FPU_F0 == FPU_F20);                             // 0x005f5380: c.eq.s $f0, $f20
    if (!FPU_cond) goto label_0x5f5398;                         // 0x005f5384: bc1f 0x5f5398
    a0 = sp + 0x80;                                             // 0x005f5388: addiu $a0, $sp, 0x80
    goto label_0x5f53cc;                                        // 0x005f538c: b 0x5f53cc
    v0 = 0;                                                     // 0x005f5390: move $v0, $zero
    a0 = sp + 0x80;                                             // 0x005f5394: addiu $a0, $sp, 0x80
label_0x5f5398:
    func_00191b30();  // 191b30                                 // 0x005f5398: jal 0x191b30
    /* nop */                                                   // 0x005f539c: nop 
    FPU_F12 = FPU_F20;                                          // 0x005f53a0: mov.s $f12, $f20
    a0 = sp + 0x70;                                             // 0x005f53a4: addiu $a0, $sp, 0x70
    func_003435d0();  // 3435d0                                 // 0x005f53a8: jal 0x3435d0
    a1 = sp + 0x80;                                             // 0x005f53ac: addiu $a1, $sp, 0x80
    FPU_F0 = *(float*)((sp) + 0x70);  // Load float             // 0x005f53b0: lwc1 $f0, 0x70($sp)
label_0x5f53b4:
    v0 = 1;                                                     // 0x005f53b4: addiu $v0, $zero, 1
    *(float*)(s1) = FPU_F0;  // Store float                     // 0x005f53b8: swc1 $f0, 0($s1)
    FPU_F0 = *(float*)((sp) + 0x74);  // Load float             // 0x005f53bc: lwc1 $f0, 0x74($sp)
    *(float*)((s1) + 4) = FPU_F0;  // Store float               // 0x005f53c0: swc1 $f0, 4($s1)
    FPU_F0 = *(float*)((sp) + 0x78);  // Load float             // 0x005f53c4: lwc1 $f0, 0x78($sp)
    *(float*)((s1) + 8) = FPU_F0;  // Store float               // 0x005f53c8: swc1 $f0, 8($s1)
label_0x5f53cc:
    ra = *(int64_t*)((sp) + 0x50);                              // 0x005f53cc: ld $ra, 0x50($sp)
    FPU_F20 = *(float*)(sp);  // Load float                     // 0x005f53d0: lwc1 $f20, 0($sp)
    s3 = *(vec128_t*)((sp) + 0x40);                             // 0x005f53d4: lq $s3, 0x40($sp)
    s2 = *(vec128_t*)((sp) + 0x30);                             // 0x005f53d8: lq $s2, 0x30($sp)
    s1 = *(vec128_t*)((sp) + 0x20);                             // 0x005f53dc: lq $s1, 0x20($sp)
    s0 = *(vec128_t*)((sp) + 0x10);                             // 0x005f53e0: lq $s0, 0x10($sp)
    return;                                                     // 0x005f53e4: jr $ra
    sp = sp + 0xa0;                                             // 0x005f53e8: addiu $sp, $sp, 0xa0
}