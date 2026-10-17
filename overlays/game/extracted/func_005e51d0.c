void func_005e51d0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x005e51d0: addiu $sp, $sp, -0x20
    a1 = 1;                                                     // 0x005e51d4: addiu $a1, $zero, 1
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x005e51d8: sd $ra, 0x10($sp)
    v1 = 2;                                                     // 0x005e51dc: addiu $v1, $zero, 2
    *(vec128_t*)(sp) = s0;                                      // 0x005e51e0: sq $s0, 0($sp)
    *(uint8_t*)((a0) + 1) = a1;                                 // 0x005e51e4: sb $a1, 1($a0)
    a2 = *(uint8_t*)((a0) + 0xa);                               // 0x005e51e8: lbu $a2, 0xa($a0)
    if (a2 == v1) goto label_0x5e52dc;                          // 0x005e51ec: beq $a2, $v1, 0x5e52dc
    s0 = a0;                                                    // 0x005e51f0: move $s0, $a0
    if (a2 == a1) goto label_0x5e523c;                          // 0x005e51f4: beq $a2, $a1, 0x5e523c
    /* nop */                                                   // 0x005e51f8: nop 
    if (a2 == 0) goto label_0x5e520c;                           // 0x005e51fc: beqz $a2, 0x5e520c
    /* nop */                                                   // 0x005e5200: nop 
    goto label_0x5e536c;                                        // 0x005e5204: b 0x5e536c
    ra = *(int64_t*)((sp) + 0x10);                              // 0x005e5208: ld $ra, 0x10($sp)
label_0x5e520c:
    v0 = a2 + 1;                                                // 0x005e520c: addiu $v0, $a2, 1
    a2 = 0;                                                     // 0x005e5210: move $a2, $zero
    func_005e94f0();  // 5e94f0                                 // 0x005e5214: jal 0x5e94f0
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x005e5218: sb $v0, 0xa($s0)
    func_0055efb0();  // 55efb0                                 // 0x005e521c: jal 0x55efb0
    a0 = s0;                                                    // 0x005e5220: move $a0, $s0
    a2 = *(int8_t*)((s0) + 0xbb5);                              // 0x005e5224: lb $a2, 0xbb5($s0)
    a0 = s0;                                                    // 0x005e5228: move $a0, $s0
    func_00615370();  // 615370                                 // 0x005e522c: jal 0x615370
    a1 = 0;                                                     // 0x005e5230: move $a1, $zero
    goto label_0x5e5368;                                        // 0x005e5234: b 0x5e5368
    /* nop */                                                   // 0x005e5238: nop 
label_0x5e523c:
    v0 = *(int16_t*)((s0) + 0xe);                               // 0x005e523c: lh $v0, 0xe($s0)
    v0 = v0 + -1;                                               // 0x005e5240: addiu $v0, $v0, -1
    *(uint16_t*)((s0) + 0xe) = v0;                              // 0x005e5244: sh $v0, 0xe($s0)
    v0 = (int64_t)v0 << 0x30;                                   // 0x005e5248: dsll32 $v0, $v0, 0x10
    v0 = (int64_t)v0 >> 0x30;                                   // 0x005e524c: dsra32 $v0, $v0, 0x10
    if (v0 > 0) goto label_0x5e5268;                            // 0x005e5250: bgtz $v0, 0x5e5268
    /* nop */                                                   // 0x005e5254: nop 
    func_005e8d90();  // 5e8d90                                 // 0x005e5258: jal 0x5e8d90
    /* nop */                                                   // 0x005e525c: nop 
    goto label_0x5e52b0;                                        // 0x005e5260: b 0x5e52b0
    a1 = *(uint8_t*)((s0) + 0xbb9);                             // 0x005e5264: lbu $a1, 0xbb9($s0)
label_0x5e5268:
    func_00615370();  // 615370                                 // 0x005e5268: jal 0x615370
    a2 = *(int8_t*)((s0) + 0xbb5);                              // 0x005e526c: lb $a2, 0xbb5($s0)
    a2 = *(int16_t*)((s0) + 0xbf6);                             // 0x005e5270: lh $a2, 0xbf6($s0)
    a0 = s0;                                                    // 0x005e5274: move $a0, $s0
    func_00614d70();  // 614d70                                 // 0x005e5278: jal 0x614d70
    a1 = s0 + 0xc60;                                            // 0x005e527c: addiu $a1, $s0, 0xc60
    a0 = s0;                                                    // 0x005e5280: move $a0, $s0
    func_00612150();  // 612150                                 // 0x005e5284: jal 0x612150
    a1 = 0xfa;                                                  // 0x005e5288: addiu $a1, $zero, 0xfa
    if (v0 == 0) goto label_0x5e52ac;                           // 0x005e528c: beqz $v0, 0x5e52ac
    /* nop */                                                   // 0x005e5290: nop 
    v0 = *(uint8_t*)((s0) + 0xa);                               // 0x005e5294: lbu $v0, 0xa($s0)
    v0 = v0 + 1;                                                // 0x005e5298: addiu $v0, $v0, 1
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x005e529c: sb $v0, 0xa($s0)
    func_00611470();  // 611470                                 // 0x005e52a0: jal 0x611470
    a0 = *(uint8_t*)((s0) + 0xca2);                             // 0x005e52a4: lbu $a0, 0xca2($s0)
    *(uint16_t*)((s0) + 0xc) = v0;                              // 0x005e52a8: sh $v0, 0xc($s0)
label_0x5e52ac:
    a1 = *(uint8_t*)((s0) + 0xbb9);                             // 0x005e52ac: lbu $a1, 0xbb9($s0)
label_0x5e52b0:
    v0 = 0x73 << 16;                                            // 0x005e52b0: lui $v0, 0x73
    v0 = 0x00735190;  // v0 + 0x5190                            // 0x005e52b4: addiu $v0, $v0, 0x5190
    v1 = a1 << 1;                                               // 0x005e52b8: sll $v1, $a1, 1
    v1 = v1 + a1;                                               // 0x005e52bc: addu $v1, $v1, $a1
    v1 = v1 << 2;                                               // 0x005e52c0: sll $v1, $v1, 2
    v0 = v0 + v1;                                               // 0x005e52c4: addu $v0, $v0, $v1
    FPU_F12 = *(float*)(v0);  // Load float                     // 0x005e52c8: lwc1 $f12, 0($v0)
    func_0055eb00();  // 55eb00                                 // 0x005e52cc: jal 0x55eb00
    a0 = s0;                                                    // 0x005e52d0: move $a0, $s0
    goto label_0x5e5368;                                        // 0x005e52d4: b 0x5e5368
    /* nop */                                                   // 0x005e52d8: nop 
label_0x5e52dc:
    v0 = *(int16_t*)((s0) + 0xc);                               // 0x005e52dc: lh $v0, 0xc($s0)
    v0 = v0 + -1;                                               // 0x005e52e0: addiu $v0, $v0, -1
    *(uint16_t*)((s0) + 0xc) = v0;                              // 0x005e52e4: sh $v0, 0xc($s0)
    v0 = (int64_t)v0 << 0x30;                                   // 0x005e52e8: dsll32 $v0, $v0, 0x10
    v0 = (int64_t)v0 >> 0x30;                                   // 0x005e52ec: dsra32 $v0, $v0, 0x10
    if (v0 > 0) goto label_0x5e5320;                            // 0x005e52f0: bgtz $v0, 0x5e5320
    a1 = 0xfa;                                                  // 0x005e52f4: addiu $a1, $zero, 0xfa
    func_00612150();  // 612150                                 // 0x005e52f8: jal 0x612150
    /* nop */                                                   // 0x005e52fc: nop 
    if (v0 == 0) goto label_0x5e5318;                           // 0x005e5300: beqz $v0, 0x5e5318
    a0 = s0;                                                    // 0x005e5304: move $a0, $s0
    func_005e8e70();  // 5e8e70                                 // 0x005e5308: jal 0x5e8e70
    /* nop */                                                   // 0x005e530c: nop 
    goto label_0x5e5324;                                        // 0x005e5310: b 0x5e5324
    a2 = *(int8_t*)((s0) + 0xbb5);                              // 0x005e5314: lb $a2, 0xbb5($s0)
label_0x5e5318:
    v0 = 1;                                                     // 0x005e5318: addiu $v0, $zero, 1
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x005e531c: sb $v0, 0xa($s0)
label_0x5e5320:
    a2 = *(int8_t*)((s0) + 0xbb5);                              // 0x005e5320: lb $a2, 0xbb5($s0)
label_0x5e5324:
    a0 = s0;                                                    // 0x005e5324: move $a0, $s0
    func_00615370();  // 615370                                 // 0x005e5328: jal 0x615370
    a1 = 1;                                                     // 0x005e532c: addiu $a1, $zero, 1
    a2 = *(int16_t*)((s0) + 0xbf6);                             // 0x005e5330: lh $a2, 0xbf6($s0)
    a0 = s0;                                                    // 0x005e5334: move $a0, $s0
    func_00614d70();  // 614d70                                 // 0x005e5338: jal 0x614d70
    a1 = s0 + 0xc60;                                            // 0x005e533c: addiu $a1, $s0, 0xc60
    a1 = *(uint8_t*)((s0) + 0xbb9);                             // 0x005e5340: lbu $a1, 0xbb9($s0)
    v0 = 0x73 << 16;                                            // 0x005e5344: lui $v0, 0x73
    v0 = 0x00735190;  // v0 + 0x5190                            // 0x005e5348: addiu $v0, $v0, 0x5190
    v1 = a1 << 1;                                               // 0x005e534c: sll $v1, $a1, 1
    v1 = v1 + a1;                                               // 0x005e5350: addu $v1, $v1, $a1
    v1 = v1 << 2;                                               // 0x005e5354: sll $v1, $v1, 2
    v0 = v0 + v1;                                               // 0x005e5358: addu $v0, $v0, $v1
    FPU_F12 = *(float*)(v0);  // Load float                     // 0x005e535c: lwc1 $f12, 0($v0)
    func_0055eb00();  // 55eb00                                 // 0x005e5360: jal 0x55eb00
    a0 = s0;                                                    // 0x005e5364: move $a0, $s0
label_0x5e5368:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x005e5368: ld $ra, 0x10($sp)
label_0x5e536c:
    s0 = *(vec128_t*)(sp);                                      // 0x005e536c: lq $s0, 0($sp)
    return;                                                     // 0x005e5370: jr $ra
    sp = sp + 0x20;                                             // 0x005e5374: addiu $sp, $sp, 0x20
}