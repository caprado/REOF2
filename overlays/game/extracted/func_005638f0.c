void func_005638f0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x40;                                            // 0x005638f0: addiu $sp, $sp, -0x40
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x005638f4: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x005638f8: sq $s0, 0($sp)
    v1 = *(int16_t*)((a0) + 0x90);                              // 0x005638fc: lh $v1, 0x90($a0)
    v0 = *(int16_t*)((a0) + 0x98);                              // 0x00563900: lh $v0, 0x98($a0)
    v0 = v1 + v0;                                               // 0x00563904: addu $v0, $v1, $v0
    *(uint16_t*)((a0) + 0x90) = v0;                             // 0x00563908: sh $v0, 0x90($a0)
    v1 = *(int16_t*)((a0) + 0x92);                              // 0x0056390c: lh $v1, 0x92($a0)
    v0 = *(int16_t*)((a0) + 0x9a);                              // 0x00563910: lh $v0, 0x9a($a0)
    v0 = v1 + v0;                                               // 0x00563914: addu $v0, $v1, $v0
    *(uint16_t*)((a0) + 0x92) = v0;                             // 0x00563918: sh $v0, 0x92($a0)
    v1 = *(int16_t*)((a0) + 0x94);                              // 0x0056391c: lh $v1, 0x94($a0)
    v0 = *(int16_t*)((a0) + 0x9c);                              // 0x00563920: lh $v0, 0x9c($a0)
    v0 = v1 + v0;                                               // 0x00563924: addu $v0, $v1, $v0
    *(uint16_t*)((a0) + 0x94) = v0;                             // 0x00563928: sh $v0, 0x94($a0)
    FPU_F2 = *(float*)((a0) + 0x38);  // Load float             // 0x0056392c: lwc1 $f2, 0x38($a0)
    FPU_F1 = *(float*)((a0) + 0x3c);  // Load float             // 0x00563930: lwc1 $f1, 0x3c($a0)
    FPU_F0 = *(float*)((a0) + 0x40);  // Load float             // 0x00563934: lwc1 $f0, 0x40($a0)
    *(float*)((a0) + 0x44) = FPU_F2;  // Store float            // 0x00563938: swc1 $f2, 0x44($a0)
    *(float*)((a0) + 0x48) = FPU_F1;  // Store float            // 0x0056393c: swc1 $f1, 0x48($a0)
    *(float*)((a0) + 0x4c) = FPU_F0;  // Store float            // 0x00563940: swc1 $f0, 0x4c($a0)
    FPU_F1 = *(float*)((a0) + 0xc0);  // Load float             // 0x00563944: lwc1 $f1, 0xc0($a0)
    FPU_F0 = *(float*)((a0) + 0x38);  // Load float             // 0x00563948: lwc1 $f0, 0x38($a0)
    FPU_F0 = FPU_F0 + FPU_F1;                                   // 0x0056394c: add.s $f0, $f0, $f1
    *(float*)((a0) + 0x38) = FPU_F0;  // Store float            // 0x00563950: swc1 $f0, 0x38($a0)
    FPU_F1 = *(float*)((a0) + 0xc4);  // Load float             // 0x00563954: lwc1 $f1, 0xc4($a0)
    FPU_F0 = *(float*)((a0) + 0x3c);  // Load float             // 0x00563958: lwc1 $f0, 0x3c($a0)
    FPU_F0 = FPU_F0 + FPU_F1;                                   // 0x0056395c: add.s $f0, $f0, $f1
    *(float*)((a0) + 0x3c) = FPU_F0;  // Store float            // 0x00563960: swc1 $f0, 0x3c($a0)
    FPU_F1 = *(float*)((a0) + 0xc8);  // Load float             // 0x00563964: lwc1 $f1, 0xc8($a0)
    FPU_F0 = *(float*)((a0) + 0x40);  // Load float             // 0x00563968: lwc1 $f0, 0x40($a0)
    FPU_F0 = FPU_F0 + FPU_F1;                                   // 0x0056396c: add.s $f0, $f0, $f1
    *(float*)((a0) + 0x40) = FPU_F0;  // Store float            // 0x00563970: swc1 $f0, 0x40($a0)
    FPU_F1 = *(float*)((a0) + 0xcc);  // Load float             // 0x00563974: lwc1 $f1, 0xcc($a0)
    FPU_F0 = *(float*)((a0) + 0xc0);  // Load float             // 0x00563978: lwc1 $f0, 0xc0($a0)
    FPU_F0 = FPU_F0 + FPU_F1;                                   // 0x0056397c: add.s $f0, $f0, $f1
    *(float*)((a0) + 0xc0) = FPU_F0;  // Store float            // 0x00563980: swc1 $f0, 0xc0($a0)
    FPU_F1 = *(float*)((a0) + 0xd0);  // Load float             // 0x00563984: lwc1 $f1, 0xd0($a0)
    FPU_F0 = *(float*)((a0) + 0xc4);  // Load float             // 0x00563988: lwc1 $f0, 0xc4($a0)
    FPU_F0 = FPU_F0 + FPU_F1;                                   // 0x0056398c: add.s $f0, $f0, $f1
    *(float*)((a0) + 0xc4) = FPU_F0;  // Store float            // 0x00563990: swc1 $f0, 0xc4($a0)
    FPU_F1 = *(float*)((a0) + 0xd4);  // Load float             // 0x00563994: lwc1 $f1, 0xd4($a0)
    FPU_F0 = *(float*)((a0) + 0xc8);  // Load float             // 0x00563998: lwc1 $f0, 0xc8($a0)
    FPU_F0 = FPU_F0 + FPU_F1;                                   // 0x0056399c: add.s $f0, $f0, $f1
    *(float*)((a0) + 0xc8) = FPU_F0;  // Store float            // 0x005639a0: swc1 $f0, 0xc8($a0)
    v0 = *(int16_t*)((a0) + 0xc);                               // 0x005639a4: lh $v0, 0xc($a0)
    v0 = v0 + -1;                                               // 0x005639a8: addiu $v0, $v0, -1
    *(uint16_t*)((a0) + 0xc) = v0;                              // 0x005639ac: sh $v0, 0xc($a0)
    v0 = (int64_t)v0 << 0x30;                                   // 0x005639b0: dsll32 $v0, $v0, 0x10
    v0 = (int64_t)v0 >> 0x30;                                   // 0x005639b4: dsra32 $v0, $v0, 0x10
    if (v0 >= 0) goto label_0x5639f0;                           // 0x005639b8: bgez $v0, 0x5639f0
    s0 = a0;                                                    // 0x005639bc: move $s0, $a0
    FPU_F2 = *(float*)((s0) + 0xf0);  // Load float             // 0x005639c0: lwc1 $f2, 0xf0($s0)
    FPU_F1 = *(float*)((s0) + 0x214);  // Load float            // 0x005639c4: lwc1 $f1, 0x214($s0)
    FPU_F0 = 0;  // move to FPU (bit copy)                      // 0x005639c8: mtc1 $zero, $f0
    /* nop */                                                   // 0x005639cc: nop 
    FPU_F1 = FPU_F1 - FPU_F2;                                   // 0x005639d0: sub.s $f1, $f1, $f2
    FPU_cond = (FPU_F1 < FPU_F0);                               // 0x005639d4: c.lt.s $f1, $f0
    if (!FPU_cond) goto label_0x5639f0;                         // 0x005639d8: bc1f 0x5639f0
    *(float*)((s0) + 0x214) = FPU_F1;  // Store float           // 0x005639dc: swc1 $f1, 0x214($s0)
    *(float*)((s0) + 0x214) = FPU_F0;  // Store float           // 0x005639e0: swc1 $f0, 0x214($s0)
    v0 = 2;                                                     // 0x005639e4: addiu $v0, $zero, 2
    *(uint8_t*)((s0) + 8) = v0;                                 // 0x005639e8: sb $v0, 8($s0)
    *(uint8_t*)((s0) + 1) = 0;                                  // 0x005639ec: sb $zero, 1($s0)
label_0x5639f0:
    a0 = s0 + 0x44;                                             // 0x005639f0: addiu $a0, $s0, 0x44
    a1 = s0 + 0x38;                                             // 0x005639f4: addiu $a1, $s0, 0x38
    a2 = sp + 0x30;                                             // 0x005639f8: addiu $a2, $sp, 0x30
    a3 = sp + 0x20;                                             // 0x005639fc: addiu $a3, $sp, 0x20
    t0 = 0;                                                     // 0x00563a00: move $t0, $zero
    t1 = 0;                                                     // 0x00563a04: move $t1, $zero
    func_0054bab0();  // 54bab0                                 // 0x00563a08: jal 0x54bab0
    t2 = sp + 0x3c;                                             // 0x00563a0c: addiu $t2, $sp, 0x3c
    if (v0 == 0) goto label_0x563a20;                           // 0x00563a10: beqz $v0, 0x563a20
    v1 = 2;                                                     // 0x00563a14: addiu $v1, $zero, 2
    *(uint8_t*)((s0) + 8) = v1;                                 // 0x00563a18: sb $v1, 8($s0)
    *(uint8_t*)((s0) + 1) = 0;                                  // 0x00563a1c: sb $zero, 1($s0)
label_0x563a20:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x00563a20: ld $ra, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x00563a24: lq $s0, 0($sp)
    return;                                                     // 0x00563a28: jr $ra
    sp = sp + 0x40;                                             // 0x00563a2c: addiu $sp, $sp, 0x40
}