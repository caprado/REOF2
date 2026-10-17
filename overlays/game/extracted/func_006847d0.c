void func_006847d0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x006847d0: addiu $sp, $sp, -0x20
    v1 = 5;                                                     // 0x006847d4: addiu $v1, $zero, 5
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x006847d8: sd $ra, 0x10($sp)
    a3 = 1;                                                     // 0x006847dc: addiu $a3, $zero, 1
    *(vec128_t*)(sp) = s0;                                      // 0x006847e0: sq $s0, 0($sp)
    a1 = 3;                                                     // 0x006847e4: addiu $a1, $zero, 3
    *(uint16_t*)((a0) + 0x546) = v1;                            // 0x006847e8: sh $v1, 0x546($a0)
    v1 = 0xff;                                                  // 0x006847ec: addiu $v1, $zero, 0xff
    *(uint8_t*)((a0) + 0xbbd) = a3;                             // 0x006847f0: sb $a3, 0xbbd($a0)
    *(uint8_t*)((a0) + 0x32) = v1;                              // 0x006847f4: sb $v1, 0x32($a0)
    v1 = *(int32_t*)((a0) + 0xcb0);                             // 0x006847f8: lw $v1, 0xcb0($a0)
    v1 = v1 | 0x201;                                            // 0x006847fc: ori $v1, $v1, 0x201
    *(uint32_t*)((a0) + 0xcb0) = v1;                            // 0x00684800: sw $v1, 0xcb0($a0)
    v1 = *(int32_t*)((a0) + 0xcb0);                             // 0x00684804: lw $v1, 0xcb0($a0)
    v1 = v1 | 8;                                                // 0x00684808: ori $v1, $v1, 8
    *(uint32_t*)((a0) + 0xcb0) = v1;                            // 0x0068480c: sw $v1, 0xcb0($a0)
    a2 = *(uint8_t*)((a0) + 0xa);                               // 0x00684810: lbu $a2, 0xa($a0)
    if (a2 == a1) goto label_0x684918;                          // 0x00684814: beq $a2, $a1, 0x684918
    s0 = a0;                                                    // 0x00684818: move $s0, $a0
    v1 = 2;                                                     // 0x0068481c: addiu $v1, $zero, 2
    if (a2 == v1) goto label_0x6848cc;                          // 0x00684820: beq $a2, $v1, 0x6848cc
    /* nop */                                                   // 0x00684824: nop 
    if (a2 == a3) goto label_0x684880;                          // 0x00684828: beq $a2, $a3, 0x684880
    /* nop */                                                   // 0x0068482c: nop 
    if (a2 == 0) goto label_0x684840;                           // 0x00684830: beqz $a2, 0x684840
    /* nop */                                                   // 0x00684834: nop 
    goto label_0x684948;                                        // 0x00684838: b 0x684948
    ra = *(int64_t*)((sp) + 0x10);                              // 0x0068483c: ld $ra, 0x10($sp)
label_0x684840:
    v0 = a2 + 1;                                                // 0x00684840: addiu $v0, $a2, 1
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x00684844: sb $v0, 0xa($s0)
    func_005b1f90();  // 5b1f90                                 // 0x00684848: jal 0x5b1f90
    *(uint8_t*)((s0) + 1) = a3;                                 // 0x0068484c: sb $a3, 1($s0)
    a0 = s0;                                                    // 0x00684850: move $a0, $s0
    func_00687ca0();  // 687ca0                                 // 0x00684854: jal 0x687ca0
    a1 = 1;                                                     // 0x00684858: addiu $a1, $zero, 1
    a0 = s0;                                                    // 0x0068485c: move $a0, $s0
    a1 = 0x14;                                                  // 0x00684860: addiu $a1, $zero, 0x14
    func_00686c00();  // 686c00                                 // 0x00684864: jal 0x686c00
    a2 = 0;                                                     // 0x00684868: move $a2, $zero
    a0 = s0;                                                    // 0x0068486c: move $a0, $s0
    func_00688060();  // 688060                                 // 0x00684870: jal 0x688060
    *(uint8_t*)((s0) + 0xc55) = 0;                              // 0x00684874: sb $zero, 0xc55($s0)
    goto label_0x684944;                                        // 0x00684878: b 0x684944
    /* nop */                                                   // 0x0068487c: nop 
label_0x684880:
    v0 = 0x3f80 << 16;                                          // 0x00684880: lui $v0, 0x3f80
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x00684884: mtc1 $v0, $f12
    func_0055eb00();  // 55eb00                                 // 0x00684888: jal 0x55eb00
    /* nop */                                                   // 0x0068488c: nop 
    v1 = (int64_t)v0 << 0x38;                                   // 0x00684890: dsll32 $v1, $v0, 0x18
    v1 = (int64_t)v1 >> 0x38;                                   // 0x00684894: dsra32 $v1, $v1, 0x18
    if (v1 <= 0) goto label_0x684944;                           // 0x00684898: blez $v1, 0x684944
    /* nop */                                                   // 0x0068489c: nop 
    v0 = *(uint8_t*)((s0) + 0xa);                               // 0x006848a0: lbu $v0, 0xa($s0)
    a0 = s0;                                                    // 0x006848a4: move $a0, $s0
    a1 = 3;                                                     // 0x006848a8: addiu $a1, $zero, 3
    a2 = 0;                                                     // 0x006848ac: move $a2, $zero
    v0 = v0 + 1;                                                // 0x006848b0: addiu $v0, $v0, 1
    func_00686670();  // 686670                                 // 0x006848b4: jal 0x686670
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x006848b8: sb $v0, 0xa($s0)
    func_0055efb0();  // 55efb0                                 // 0x006848bc: jal 0x55efb0
    a0 = s0;                                                    // 0x006848c0: move $a0, $s0
    goto label_0x684944;                                        // 0x006848c4: b 0x684944
    /* nop */                                                   // 0x006848c8: nop 
label_0x6848cc:
    v0 = 0x3f80 << 16;                                          // 0x006848cc: lui $v0, 0x3f80
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x006848d0: mtc1 $v0, $f12
    func_0055eb00();  // 55eb00                                 // 0x006848d4: jal 0x55eb00
    /* nop */                                                   // 0x006848d8: nop 
    v1 = (int64_t)v0 << 0x38;                                   // 0x006848dc: dsll32 $v1, $v0, 0x18
    v1 = (int64_t)v1 >> 0x38;                                   // 0x006848e0: dsra32 $v1, $v1, 0x18
    if (v1 <= 0) goto label_0x684944;                           // 0x006848e4: blez $v1, 0x684944
    /* nop */                                                   // 0x006848e8: nop 
    v0 = *(uint8_t*)((s0) + 0xa);                               // 0x006848ec: lbu $v0, 0xa($s0)
    a0 = s0;                                                    // 0x006848f0: move $a0, $s0
    a1 = 0x37;                                                  // 0x006848f4: addiu $a1, $zero, 0x37
    a2 = 0;                                                     // 0x006848f8: move $a2, $zero
    v0 = v0 + 1;                                                // 0x006848fc: addiu $v0, $v0, 1
    func_00686670();  // 686670                                 // 0x00684900: jal 0x686670
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x00684904: sb $v0, 0xa($s0)
    func_0055efb0();  // 55efb0                                 // 0x00684908: jal 0x55efb0
    a0 = s0;                                                    // 0x0068490c: move $a0, $s0
    goto label_0x684944;                                        // 0x00684910: b 0x684944
    /* nop */                                                   // 0x00684914: nop 
label_0x684918:
    v0 = 0x3f80 << 16;                                          // 0x00684918: lui $v0, 0x3f80
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x0068491c: mtc1 $v0, $f12
    func_0055eb00();  // 55eb00                                 // 0x00684920: jal 0x55eb00
    /* nop */                                                   // 0x00684924: nop 
    v1 = (int64_t)v0 << 0x38;                                   // 0x00684928: dsll32 $v1, $v0, 0x18
    v1 = (int64_t)v1 >> 0x38;                                   // 0x0068492c: dsra32 $v1, $v1, 0x18
    if (v1 <= 0) goto label_0x684944;                           // 0x00684930: blez $v1, 0x684944
    a0 = s0;                                                    // 0x00684934: move $a0, $s0
    a1 = 4;                                                     // 0x00684938: addiu $a1, $zero, 4
    func_00685980();  // 685980                                 // 0x0068493c: jal 0x685980
    a2 = 0xc;                                                   // 0x00684940: addiu $a2, $zero, 0xc
label_0x684944:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x00684944: ld $ra, 0x10($sp)
label_0x684948:
    s0 = *(vec128_t*)(sp);                                      // 0x00684948: lq $s0, 0($sp)
    return;                                                     // 0x0068494c: jr $ra
    sp = sp + 0x20;                                             // 0x00684950: addiu $sp, $sp, 0x20
}