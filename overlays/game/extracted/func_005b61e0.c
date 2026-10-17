void func_005b61e0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x005b61e0: addiu $sp, $sp, -0x20
    v1 = 2;                                                     // 0x005b61e4: addiu $v1, $zero, 2
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x005b61e8: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x005b61ec: sq $s0, 0($sp)
    a1 = *(uint8_t*)((a0) + 0xa);                               // 0x005b61f0: lbu $a1, 0xa($a0)
    if (a1 == v1) goto label_0x5b62b4;                          // 0x005b61f4: beq $a1, $v1, 0x5b62b4
    s0 = a0;                                                    // 0x005b61f8: move $s0, $a0
    v1 = 1;                                                     // 0x005b61fc: addiu $v1, $zero, 1
    if (a1 == v1) goto label_0x5b623c;                          // 0x005b6200: beq $a1, $v1, 0x5b623c
    /* nop */                                                   // 0x005b6204: nop 
    if (a1 == 0) goto label_0x5b6218;                           // 0x005b6208: beqz $a1, 0x5b6218
    /* nop */                                                   // 0x005b620c: nop 
    goto label_0x5b6328;                                        // 0x005b6210: b 0x5b6328
    ra = *(int64_t*)((sp) + 0x10);                              // 0x005b6214: ld $ra, 0x10($sp)
label_0x5b6218:
    v0 = a1 + 1;                                                // 0x005b6218: addiu $v0, $a1, 1
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x005b621c: mtc1 $zero, $f12
    a1 = 4;                                                     // 0x005b6220: addiu $a1, $zero, 4
    func_005b9fc0();  // 5b9fc0                                 // 0x005b6224: jal 0x5b9fc0
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x005b6228: sb $v0, 0xa($s0)
    func_0055efb0();  // 55efb0                                 // 0x005b622c: jal 0x55efb0
    a0 = s0;                                                    // 0x005b6230: move $a0, $s0
    goto label_0x5b6324;                                        // 0x005b6234: b 0x5b6324
    /* nop */                                                   // 0x005b6238: nop 
label_0x5b623c:
    v0 = *(int16_t*)((s0) + 0x12);                              // 0x005b623c: lh $v0, 0x12($s0)
    if (v0 == 0) goto label_0x5b6258;                           // 0x005b6240: beqz $v0, 0x5b6258
    v0 = 0x3f80 << 16;                                          // 0x005b6244: lui $v0, 0x3f80
    func_005b9910();  // 5b9910                                 // 0x005b6248: jal 0x5b9910
    /* nop */                                                   // 0x005b624c: nop 
    goto label_0x5b6324;                                        // 0x005b6250: b 0x5b6324
    /* nop */                                                   // 0x005b6254: nop 
label_0x5b6258:
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x005b6258: mtc1 $v0, $f12
    func_0055eb00();  // 55eb00                                 // 0x005b625c: jal 0x55eb00
    /* nop */                                                   // 0x005b6260: nop 
    v1 = (int64_t)v0 << 0x38;                                   // 0x005b6264: dsll32 $v1, $v0, 0x18
    v1 = (int64_t)v1 >> 0x38;                                   // 0x005b6268: dsra32 $v1, $v1, 0x18
    v0 = 2;                                                     // 0x005b626c: addiu $v0, $zero, 2
    if (v1 != v0) goto label_0x5b6288;                          // 0x005b6270: bne $v1, $v0, 0x5b6288
    a0 = s0;                                                    // 0x005b6274: move $a0, $s0
    func_005b97a0();  // 5b97a0                                 // 0x005b6278: jal 0x5b97a0
    a0 = s0;                                                    // 0x005b627c: move $a0, $s0
    goto label_0x5b6324;                                        // 0x005b6280: b 0x5b6324
    /* nop */                                                   // 0x005b6284: nop 
label_0x5b6288:
    func_00612150();  // 612150                                 // 0x005b6288: jal 0x612150
    a1 = 0xfa;                                                  // 0x005b628c: addiu $a1, $zero, 0xfa
    if (v0 == 0) goto label_0x5b6324;                           // 0x005b6290: beqz $v0, 0x5b6324
    /* nop */                                                   // 0x005b6294: nop 
    v0 = *(uint8_t*)((s0) + 0xa);                               // 0x005b6298: lbu $v0, 0xa($s0)
    v0 = v0 + 1;                                                // 0x005b629c: addiu $v0, $v0, 1
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x005b62a0: sb $v0, 0xa($s0)
    func_00611470();  // 611470                                 // 0x005b62a4: jal 0x611470
    a0 = *(uint8_t*)((s0) + 0xca2);                             // 0x005b62a8: lbu $a0, 0xca2($s0)
    goto label_0x5b6324;                                        // 0x005b62ac: b 0x5b6324
    *(uint16_t*)((s0) + 0xc) = v0;                              // 0x005b62b0: sh $v0, 0xc($s0)
label_0x5b62b4:
    v0 = *(int16_t*)((s0) + 0x12);                              // 0x005b62b4: lh $v0, 0x12($s0)
    if (v0 == 0) goto label_0x5b62d0;                           // 0x005b62b8: beqz $v0, 0x5b62d0
    /* nop */                                                   // 0x005b62bc: nop 
    func_005b9910();  // 5b9910                                 // 0x005b62c0: jal 0x5b9910
    /* nop */                                                   // 0x005b62c4: nop 
    goto label_0x5b6318;                                        // 0x005b62c8: b 0x5b6318
    v0 = 0x3f80 << 16;                                          // 0x005b62cc: lui $v0, 0x3f80
label_0x5b62d0:
    v0 = *(int16_t*)((s0) + 0xc);                               // 0x005b62d0: lh $v0, 0xc($s0)
    v0 = v0 + -1;                                               // 0x005b62d4: addiu $v0, $v0, -1
    *(uint16_t*)((s0) + 0xc) = v0;                              // 0x005b62d8: sh $v0, 0xc($s0)
    v0 = (int64_t)v0 << 0x30;                                   // 0x005b62dc: dsll32 $v0, $v0, 0x10
    v0 = (int64_t)v0 >> 0x30;                                   // 0x005b62e0: dsra32 $v0, $v0, 0x10
    if (v0 >= 0) goto label_0x5b6314;                           // 0x005b62e4: bgez $v0, 0x5b6314
    a1 = 0xfa;                                                  // 0x005b62e8: addiu $a1, $zero, 0xfa
    func_00612150();  // 612150                                 // 0x005b62ec: jal 0x612150
    /* nop */                                                   // 0x005b62f0: nop 
    if (v0 == 0) goto label_0x5b630c;                           // 0x005b62f4: beqz $v0, 0x5b630c
    a0 = s0;                                                    // 0x005b62f8: move $a0, $s0
    func_005b9910();  // 5b9910                                 // 0x005b62fc: jal 0x5b9910
    /* nop */                                                   // 0x005b6300: nop 
    goto label_0x5b6314;                                        // 0x005b6304: b 0x5b6314
    /* nop */                                                   // 0x005b6308: nop 
label_0x5b630c:
    v0 = 1;                                                     // 0x005b630c: addiu $v0, $zero, 1
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x005b6310: sb $v0, 0xa($s0)
label_0x5b6314:
    v0 = 0x3f80 << 16;                                          // 0x005b6314: lui $v0, 0x3f80
label_0x5b6318:
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x005b6318: mtc1 $v0, $f12
    func_0055eb00();  // 55eb00                                 // 0x005b631c: jal 0x55eb00
    a0 = s0;                                                    // 0x005b6320: move $a0, $s0
label_0x5b6324:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x005b6324: ld $ra, 0x10($sp)
label_0x5b6328:
    s0 = *(vec128_t*)(sp);                                      // 0x005b6328: lq $s0, 0($sp)
    return;                                                     // 0x005b632c: jr $ra
    sp = sp + 0x20;                                             // 0x005b6330: addiu $sp, $sp, 0x20
}