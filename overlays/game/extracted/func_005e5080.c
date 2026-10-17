void func_005e5080() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x005e5080: addiu $sp, $sp, -0x20
    a2 = 1;                                                     // 0x005e5084: addiu $a2, $zero, 1
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x005e5088: sd $ra, 0x10($sp)
    v1 = 2;                                                     // 0x005e508c: addiu $v1, $zero, 2
    *(vec128_t*)(sp) = s0;                                      // 0x005e5090: sq $s0, 0($sp)
    *(uint8_t*)((a0) + 1) = a2;                                 // 0x005e5094: sb $a2, 1($a0)
    a1 = *(uint8_t*)((a0) + 0xa);                               // 0x005e5098: lbu $a1, 0xa($a0)
    if (a1 == v1) goto label_0x5e5168;                          // 0x005e509c: beq $a1, $v1, 0x5e5168
    s0 = a0;                                                    // 0x005e50a0: move $s0, $a0
    if (a1 == a2) goto label_0x5e50ec;                          // 0x005e50a4: beq $a1, $a2, 0x5e50ec
    /* nop */                                                   // 0x005e50a8: nop 
    if (a1 == 0) goto label_0x5e50bc;                           // 0x005e50ac: beqz $a1, 0x5e50bc
    /* nop */                                                   // 0x005e50b0: nop 
    goto label_0x5e51c0;                                        // 0x005e50b4: b 0x5e51c0
    ra = *(int64_t*)((sp) + 0x10);                              // 0x005e50b8: ld $ra, 0x10($sp)
label_0x5e50bc:
    v0 = a1 + 1;                                                // 0x005e50bc: addiu $v0, $a1, 1
    func_00611550();  // 611550                                 // 0x005e50c0: jal 0x611550
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x005e50c4: sb $v0, 0xa($s0)
    *(uint16_t*)((s0) + 0xe) = v0;                              // 0x005e50c8: sh $v0, 0xe($s0)
    a0 = s0;                                                    // 0x005e50cc: move $a0, $s0
    a1 = 0;                                                     // 0x005e50d0: move $a1, $zero
    func_005e94f0();  // 5e94f0                                 // 0x005e50d4: jal 0x5e94f0
    a2 = 0;                                                     // 0x005e50d8: move $a2, $zero
    func_0055efb0();  // 55efb0                                 // 0x005e50dc: jal 0x55efb0
    a0 = s0;                                                    // 0x005e50e0: move $a0, $s0
    goto label_0x5e51bc;                                        // 0x005e50e4: b 0x5e51bc
    /* nop */                                                   // 0x005e50e8: nop 
label_0x5e50ec:
    v0 = 0x3f80 << 16;                                          // 0x005e50ec: lui $v0, 0x3f80
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x005e50f0: mtc1 $v0, $f12
    func_0055eb00();  // 55eb00                                 // 0x005e50f4: jal 0x55eb00
    /* nop */                                                   // 0x005e50f8: nop 
    a0 = (int64_t)v0 << 0x38;                                   // 0x005e50fc: dsll32 $a0, $v0, 0x18
    v1 = 2;                                                     // 0x005e5100: addiu $v1, $zero, 2
    a0 = (int64_t)a0 >> 0x38;                                   // 0x005e5104: dsra32 $a0, $a0, 0x18
    if (a0 != v1) goto label_0x5e513c;                          // 0x005e5108: bne $a0, $v1, 0x5e513c
    a0 = s0;                                                    // 0x005e510c: move $a0, $s0
    v1 = *(int16_t*)((s0) + 0xe);                               // 0x005e5110: lh $v1, 0xe($s0)
    v1 = v1 + -1;                                               // 0x005e5114: addiu $v1, $v1, -1
    *(uint16_t*)((s0) + 0xe) = v1;                              // 0x005e5118: sh $v1, 0xe($s0)
    v1 = (int64_t)v1 << 0x30;                                   // 0x005e511c: dsll32 $v1, $v1, 0x10
    v1 = (int64_t)v1 >> 0x30;                                   // 0x005e5120: dsra32 $v1, $v1, 0x10
    if (v1 > 0) goto label_0x5e51bc;                            // 0x005e5124: bgtz $v1, 0x5e51bc
    a0 = s0;                                                    // 0x005e5128: move $a0, $s0
    func_005e8d90();  // 5e8d90                                 // 0x005e512c: jal 0x5e8d90
    /* nop */                                                   // 0x005e5130: nop 
    goto label_0x5e51bc;                                        // 0x005e5134: b 0x5e51bc
    /* nop */                                                   // 0x005e5138: nop 
label_0x5e513c:
    func_00612150();  // 612150                                 // 0x005e513c: jal 0x612150
    a1 = 0xfa;                                                  // 0x005e5140: addiu $a1, $zero, 0xfa
    if (v0 == 0) goto label_0x5e51bc;                           // 0x005e5144: beqz $v0, 0x5e51bc
    /* nop */                                                   // 0x005e5148: nop 
    v0 = *(uint8_t*)((s0) + 0xa);                               // 0x005e514c: lbu $v0, 0xa($s0)
    v0 = v0 + 1;                                                // 0x005e5150: addiu $v0, $v0, 1
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x005e5154: sb $v0, 0xa($s0)
    func_00611470();  // 611470                                 // 0x005e5158: jal 0x611470
    a0 = *(uint8_t*)((s0) + 0xca2);                             // 0x005e515c: lbu $a0, 0xca2($s0)
    goto label_0x5e51bc;                                        // 0x005e5160: b 0x5e51bc
    *(uint16_t*)((s0) + 0xc) = v0;                              // 0x005e5164: sh $v0, 0xc($s0)
label_0x5e5168:
    v0 = *(int16_t*)((s0) + 0xc);                               // 0x005e5168: lh $v0, 0xc($s0)
    v0 = v0 + -1;                                               // 0x005e516c: addiu $v0, $v0, -1
    *(uint16_t*)((s0) + 0xc) = v0;                              // 0x005e5170: sh $v0, 0xc($s0)
    v0 = (int64_t)v0 << 0x30;                                   // 0x005e5174: dsll32 $v0, $v0, 0x10
    v0 = (int64_t)v0 >> 0x30;                                   // 0x005e5178: dsra32 $v0, $v0, 0x10
    if (v0 > 0) goto label_0x5e51b0;                            // 0x005e517c: bgtz $v0, 0x5e51b0
    v0 = 0x3f80 << 16;                                          // 0x005e5180: lui $v0, 0x3f80
    func_00612150();  // 612150                                 // 0x005e5184: jal 0x612150
    a1 = 0xfa;                                                  // 0x005e5188: addiu $a1, $zero, 0xfa
    if (v0 == 0) goto label_0x5e51a4;                           // 0x005e518c: beqz $v0, 0x5e51a4
    a0 = s0;                                                    // 0x005e5190: move $a0, $s0
    func_005e8e70();  // 5e8e70                                 // 0x005e5194: jal 0x5e8e70
    /* nop */                                                   // 0x005e5198: nop 
    goto label_0x5e51ac;                                        // 0x005e519c: b 0x5e51ac
    /* nop */                                                   // 0x005e51a0: nop 
label_0x5e51a4:
    v0 = 1;                                                     // 0x005e51a4: addiu $v0, $zero, 1
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x005e51a8: sb $v0, 0xa($s0)
label_0x5e51ac:
    v0 = 0x3f80 << 16;                                          // 0x005e51ac: lui $v0, 0x3f80
label_0x5e51b0:
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x005e51b0: mtc1 $v0, $f12
    func_0055eb00();  // 55eb00                                 // 0x005e51b4: jal 0x55eb00
    a0 = s0;                                                    // 0x005e51b8: move $a0, $s0
label_0x5e51bc:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x005e51bc: ld $ra, 0x10($sp)
label_0x5e51c0:
    s0 = *(vec128_t*)(sp);                                      // 0x005e51c0: lq $s0, 0($sp)
    return;                                                     // 0x005e51c4: jr $ra
    sp = sp + 0x20;                                             // 0x005e51c8: addiu $sp, $sp, 0x20
}