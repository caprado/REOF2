void func_005ec560() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x50;                                            // 0x005ec560: addiu $sp, $sp, -0x50
    v1 = 1;                                                     // 0x005ec564: addiu $v1, $zero, 1
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x005ec568: sd $ra, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x005ec56c: sq $s1, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x005ec570: sq $s0, 0($sp)
    a1 = *(uint8_t*)((a0) + 0xa);                               // 0x005ec574: lbu $a1, 0xa($a0)
    if (a1 == v1) goto label_0x5ec620;                          // 0x005ec578: beq $a1, $v1, 0x5ec620
    s0 = a0;                                                    // 0x005ec57c: move $s0, $a0
    if (a1 == 0) goto label_0x5ec590;                           // 0x005ec580: beqz $a1, 0x5ec590
    /* nop */                                                   // 0x005ec584: nop 
    goto label_0x5ec66c;                                        // 0x005ec588: b 0x5ec66c
    ra = *(int64_t*)((sp) + 0x20);                              // 0x005ec58c: ld $ra, 0x20($sp)
label_0x5ec590:
    v0 = a1 + 1;                                                // 0x005ec590: addiu $v0, $a1, 1
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x005ec594: sb $v0, 0xa($s0)
    v0 = *(uint8_t*)((s0) + 0xb37);                             // 0x005ec598: lbu $v0, 0xb37($s0)
    if (v0 == 0) goto label_0x5ec5dc;                           // 0x005ec59c: beqz $v0, 0x5ec5dc
    v0 = 0x4316 << 16;                                          // 0x005ec5a0: lui $v0, 0x4316
    v0 = 0x4316 << 16;                                          // 0x005ec5a4: lui $v0, 0x4316
    a1 = sp + 0x40;                                             // 0x005ec5a8: addiu $a1, $sp, 0x40
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x005ec5ac: mtc1 $v0, $f12
    a2 = sp + 0x30;                                             // 0x005ec5b0: addiu $a2, $sp, 0x30
    a3 = 0;                                                     // 0x005ec5b4: move $a3, $zero
    func_005f1120();  // 5f1120                                 // 0x005ec5b8: jal 0x5f1120
    s1 = 0xb;                                                   // 0x005ec5bc: addiu $s1, $zero, 0xb
    if (v0 == 0) goto label_0x5ec5d4;                           // 0x005ec5c0: beqz $v0, 0x5ec5d4
    /* nop */                                                   // 0x005ec5c4: nop 
    v0 = 1;                                                     // 0x005ec5c8: addiu $v0, $zero, 1
    goto label_0x5ec60c;                                        // 0x005ec5cc: b 0x5ec60c
    *(uint16_t*)((s0) + 0x10) = v0;                             // 0x005ec5d0: sh $v0, 0x10($s0)
label_0x5ec5d4:
    goto label_0x5ec60c;                                        // 0x005ec5d4: b 0x5ec60c
    *(uint16_t*)((s0) + 0x10) = 0;                              // 0x005ec5d8: sh $zero, 0x10($s0)
label_0x5ec5dc:
    a1 = sp + 0x40;                                             // 0x005ec5dc: addiu $a1, $sp, 0x40
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x005ec5e0: mtc1 $v0, $f12
    a2 = sp + 0x30;                                             // 0x005ec5e4: addiu $a2, $sp, 0x30
    a3 = -0x8000;                                               // 0x005ec5e8: addiu $a3, $zero, -0x8000
    func_005f1120();  // 5f1120                                 // 0x005ec5ec: jal 0x5f1120
    s1 = 0xa;                                                   // 0x005ec5f0: addiu $s1, $zero, 0xa
    if (v0 == 0) goto label_0x5ec608;                           // 0x005ec5f4: beqz $v0, 0x5ec608
    /* nop */                                                   // 0x005ec5f8: nop 
    v0 = 2;                                                     // 0x005ec5fc: addiu $v0, $zero, 2
    goto label_0x5ec60c;                                        // 0x005ec600: b 0x5ec60c
    *(uint16_t*)((s0) + 0x10) = v0;                             // 0x005ec604: sh $v0, 0x10($s0)
label_0x5ec608:
    *(uint16_t*)((s0) + 0x10) = 0;                              // 0x005ec608: sh $zero, 0x10($s0)
label_0x5ec60c:
    a0 = s0;                                                    // 0x005ec60c: move $a0, $s0
    func_005f0c30();  // 5f0c30                                 // 0x005ec610: jal 0x5f0c30
    a1 = s1;                                                    // 0x005ec614: move $a1, $s1
    goto label_0x5ec668;                                        // 0x005ec618: b 0x5ec668
    /* nop */                                                   // 0x005ec61c: nop 
label_0x5ec620:
    v0 = 0x3f80 << 16;                                          // 0x005ec620: lui $v0, 0x3f80
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x005ec624: mtc1 $v0, $f12
    func_0055eb00();  // 55eb00                                 // 0x005ec628: jal 0x55eb00
    /* nop */                                                   // 0x005ec62c: nop 
    v1 = (int64_t)v0 << 0x38;                                   // 0x005ec630: dsll32 $v1, $v0, 0x18
    v1 = (int64_t)v1 >> 0x38;                                   // 0x005ec634: dsra32 $v1, $v1, 0x18
    if (v1 <= 0) goto label_0x5ec668;                           // 0x005ec638: blez $v1, 0x5ec668
    a0 = s0;                                                    // 0x005ec63c: move $a0, $s0
    func_00612150();  // 612150                                 // 0x005ec640: jal 0x612150
    a1 = 0xfa;                                                  // 0x005ec644: addiu $a1, $zero, 0xfa
    if (v0 == 0) goto label_0x5ec660;                           // 0x005ec648: beqz $v0, 0x5ec660
    a0 = s0;                                                    // 0x005ec64c: move $a0, $s0
    func_005f06e0();  // 5f06e0                                 // 0x005ec650: jal 0x5f06e0
    a0 = s0;                                                    // 0x005ec654: move $a0, $s0
    goto label_0x5ec668;                                        // 0x005ec658: b 0x5ec668
    /* nop */                                                   // 0x005ec65c: nop 
label_0x5ec660:
    func_005f05b0();  // 5f05b0                                 // 0x005ec660: jal 0x5f05b0
    /* nop */                                                   // 0x005ec664: nop 
label_0x5ec668:
    ra = *(int64_t*)((sp) + 0x20);                              // 0x005ec668: ld $ra, 0x20($sp)
label_0x5ec66c:
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x005ec66c: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x005ec670: lq $s0, 0($sp)
    return;                                                     // 0x005ec674: jr $ra
    sp = sp + 0x50;                                             // 0x005ec678: addiu $sp, $sp, 0x50
}