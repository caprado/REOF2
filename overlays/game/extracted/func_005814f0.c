void func_005814f0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x005814f0: addiu $sp, $sp, -0x30
    v0 = 1;                                                     // 0x005814f4: addiu $v0, $zero, 1
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x005814f8: sd $ra, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x005814fc: sq $s1, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x00581500: sq $s0, 0($sp)
    s1 = a0;                                                    // 0x00581504: move $s1, $a0
    v1 = *(uint8_t*)((a0) + 0xa);                               // 0x00581508: lbu $v1, 0xa($a0)
    if (v1 == v0) goto label_0x5815b8;                          // 0x0058150c: beq $v1, $v0, 0x5815b8
    s0 = 0;                                                     // 0x00581510: move $s0, $zero
    if (v1 == 0) goto label_0x581524;                           // 0x00581514: beqz $v1, 0x581524
    /* nop */                                                   // 0x00581518: nop 
    goto label_0x58160c;                                        // 0x0058151c: b 0x58160c
    a0 = s1;                                                    // 0x00581520: move $a0, $s1
label_0x581524:
    v1 = v1 + 1;                                                // 0x00581524: addiu $v1, $v1, 1
    v0 = 0x2c;                                                  // 0x00581528: addiu $v0, $zero, 0x2c
    *(uint8_t*)((s1) + 0xa) = v1;                               // 0x0058152c: sb $v1, 0xa($s1)
    v1 = *(int16_t*)((s1) + 0x520);                             // 0x00581530: lh $v1, 0x520($s1)
    if (v1 != v0) goto label_0x581548;                          // 0x00581534: bne $v1, $v0, 0x581548
    /* nop */                                                   // 0x00581538: nop 
    v0 = *(int16_t*)((s1) + 0x92);                              // 0x0058153c: lh $v0, 0x92($s1)
    v0 = v0 + -0x8000;                                          // 0x00581540: addiu $v0, $v0, -0x8000
    *(uint16_t*)((s1) + 0x92) = v0;                             // 0x00581544: sh $v0, 0x92($s1)
label_0x581548:
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x00581548: mtc1 $zero, $f12
    a0 = s1;                                                    // 0x0058154c: move $a0, $s1
    func_00582bf0();  // 582bf0                                 // 0x00581550: jal 0x582bf0
    a1 = 0x2e;                                                  // 0x00581554: addiu $a1, $zero, 0x2e
    v0 = *(int16_t*)((s1) + 0x540);                             // 0x00581558: lh $v0, 0x540($s1)
    if (v0 > 0) goto label_0x581578;                            // 0x0058155c: bgtz $v0, 0x581578
    /* nop */                                                   // 0x00581560: nop 
    v0 = *(int16_t*)((s1) + 0x542);                             // 0x00581564: lh $v0, 0x542($s1)
    a0 = s1;                                                    // 0x00581568: move $a0, $s1
    a1 = 8;                                                     // 0x0058156c: addiu $a1, $zero, 8
    func_0057b350();  // 57b350                                 // 0x00581570: jal 0x57b350
    *(uint16_t*)((s1) + 0x540) = v0;                            // 0x00581574: sh $v0, 0x540($s1)
label_0x581578:
    a0 = *(uint8_t*)((s1) + 0xbb0);                             // 0x00581578: lbu $a0, 0xbb0($s1)
    v1 = 0x38 << 16;                                            // 0x0058157c: lui $v1, 0x38
    v1 = 0x00387a90;  // v1 + 0x7a90                            // 0x00581580: addiu $v1, $v1, 0x7a90
    v0 = 0x76 << 16;                                            // 0x00581584: lui $v0, 0x76
    a1 = 0xff;                                                  // 0x00581588: addiu $a1, $zero, 0xff
    v0 = 0x00760675;  // v0 + 0x675                             // 0x0058158c: addiu $v0, $v0, 0x675
    v1 = v1 + a0;                                               // 0x00581590: addu $v1, $v1, $a0
    *(uint8_t*)(v1) = a1;                                       // 0x00581594: sb $a1, 0($v1)
    *(uint16_t*)((s1) + 0xc4c) = 0;                             // 0x00581598: sh $zero, 0xc4c($s1)
    a0 = *(uint8_t*)((s1) + 0xbb0);                             // 0x0058159c: lbu $a0, 0xbb0($s1)
    v1 = a0 << 1;                                               // 0x005815a0: sll $v1, $a0, 1
    v1 = v1 + a0;                                               // 0x005815a4: addu $v1, $v1, $a0
    v1 = v1 << 5;                                               // 0x005815a8: sll $v1, $v1, 5
    v0 = v0 + v1;                                               // 0x005815ac: addu $v0, $v0, $v1
    goto label_0x581608;                                        // 0x005815b0: b 0x581608
    *(uint8_t*)(v0) = 0;                                        // 0x005815b4: sb $zero, 0($v0)
label_0x5815b8:
    v0 = 0x3f80 << 16;                                          // 0x005815b8: lui $v0, 0x3f80
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x005815bc: mtc1 $v0, $f12
    func_0055eb00();  // 55eb00                                 // 0x005815c0: jal 0x55eb00
    /* nop */                                                   // 0x005815c4: nop 
    v0 = (int64_t)v0 << 0x38;                                   // 0x005815c8: dsll32 $v0, $v0, 0x18
    v0 = (int64_t)v0 >> 0x38;                                   // 0x005815cc: dsra32 $v0, $v0, 0x18
    if (v0 <= 0) goto label_0x5815e8;                           // 0x005815d0: blez $v0, 0x5815e8
    a0 = s1;                                                    // 0x005815d4: move $a0, $s1
    func_00582030();  // 582030                                 // 0x005815d8: jal 0x582030
    /* nop */                                                   // 0x005815dc: nop 
    goto label_0x581608;                                        // 0x005815e0: b 0x581608
    /* nop */                                                   // 0x005815e4: nop 
label_0x5815e8:
    FPU_F1 = *(float*)((s1) + 0x1e4);  // Load float            // 0x005815e8: lwc1 $f1, 0x1e4($s1)
    v0 = 0x42a0 << 16;                                          // 0x005815ec: lui $v0, 0x42a0
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x005815f0: mtc1 $v0, $f0
    /* nop */                                                   // 0x005815f4: nop 
    FPU_cond = (FPU_F1 <= FPU_F0);                              // 0x005815f8: c.le.s $f1, $f0
    if (FPU_cond) goto label_0x581608;                          // 0x005815fc: bc1t 0x581608
    /* nop */                                                   // 0x00581600: nop 
    s0 = 2;                                                     // 0x00581604: addiu $s0, $zero, 2
label_0x581608:
    a0 = s1;                                                    // 0x00581608: move $a0, $s1
label_0x58160c:
    func_00583460();  // 583460                                 // 0x0058160c: jal 0x583460
    a1 = s0;                                                    // 0x00581610: move $a1, $s0
    ra = *(int64_t*)((sp) + 0x20);                              // 0x00581614: ld $ra, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x00581618: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x0058161c: lq $s0, 0($sp)
    return;                                                     // 0x00581620: jr $ra
    sp = sp + 0x30;                                             // 0x00581624: addiu $sp, $sp, 0x30
}