void func_005fb4f0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x005fb4f0: addiu $sp, $sp, -0x20
    v1 = 1;                                                     // 0x005fb4f4: addiu $v1, $zero, 1
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x005fb4f8: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x005fb4fc: sq $s0, 0($sp)
    a1 = *(uint16_t*)((a0) + 0x546);                            // 0x005fb500: lhu $a1, 0x546($a0)
    a1 = a1 | 4;                                                // 0x005fb504: ori $a1, $a1, 4
    *(uint16_t*)((a0) + 0x546) = a1;                            // 0x005fb508: sh $a1, 0x546($a0)
    a1 = *(uint8_t*)((a0) + 0xa);                               // 0x005fb50c: lbu $a1, 0xa($a0)
    if (a1 == v1) goto label_0x5fb590;                          // 0x005fb510: beq $a1, $v1, 0x5fb590
    s0 = a0;                                                    // 0x005fb514: move $s0, $a0
    if (a1 == 0) goto label_0x5fb528;                           // 0x005fb518: beqz $a1, 0x5fb528
    /* nop */                                                   // 0x005fb51c: nop 
    goto label_0x5fb5bc;                                        // 0x005fb520: b 0x5fb5bc
    ra = *(int64_t*)((sp) + 0x10);                              // 0x005fb524: ld $ra, 0x10($sp)
label_0x5fb528:
    v0 = a1 + 1;                                                // 0x005fb528: addiu $v0, $a1, 1
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x005fb52c: mtc1 $zero, $f12
    a1 = 0x2a;                                                  // 0x005fb530: addiu $a1, $zero, 0x2a
    func_005fea40();  // 5fea40                                 // 0x005fb534: jal 0x5fea40
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x005fb538: sb $v0, 0xa($s0)
    a0 = *(uint8_t*)((s0) + 0xbb0);                             // 0x005fb53c: lbu $a0, 0xbb0($s0)
    v1 = 0x38 << 16;                                            // 0x005fb540: lui $v1, 0x38
    v1 = 0x00387a90;  // v1 + 0x7a90                            // 0x005fb544: addiu $v1, $v1, 0x7a90
    a1 = 0xff;                                                  // 0x005fb548: addiu $a1, $zero, 0xff
    v1 = v1 + a0;                                               // 0x005fb54c: addu $v1, $v1, $a0
    *(uint8_t*)(v1) = a1;                                       // 0x005fb550: sb $a1, 0($v1)
    v1 = *(int16_t*)((s0) + 0x540);                             // 0x005fb554: lh $v1, 0x540($s0)
    if (v1 > 0) goto label_0x5fb568;                            // 0x005fb558: bgtz $v1, 0x5fb568
    /* nop */                                                   // 0x005fb55c: nop 
    v1 = *(int16_t*)((s0) + 0x542);                             // 0x005fb560: lh $v1, 0x542($s0)
    *(uint16_t*)((s0) + 0x540) = v1;                            // 0x005fb564: sh $v1, 0x540($s0)
label_0x5fb568:
    *(uint16_t*)((s0) + 0xc4c) = 0;                             // 0x005fb568: sh $zero, 0xc4c($s0)
    v1 = 0x76 << 16;                                            // 0x005fb56c: lui $v1, 0x76
    a1 = *(uint8_t*)((s0) + 0xbb0);                             // 0x005fb570: lbu $a1, 0xbb0($s0)
    v1 = 0x00760675;  // v1 + 0x675                             // 0x005fb574: addiu $v1, $v1, 0x675
    a0 = a1 << 1;                                               // 0x005fb578: sll $a0, $a1, 1
    a0 = a0 + a1;                                               // 0x005fb57c: addu $a0, $a0, $a1
    a0 = a0 << 5;                                               // 0x005fb580: sll $a0, $a0, 5
    v1 = v1 + a0;                                               // 0x005fb584: addu $v1, $v1, $a0
    goto label_0x5fb5b8;                                        // 0x005fb588: b 0x5fb5b8
    *(uint8_t*)(v1) = 0;                                        // 0x005fb58c: sb $zero, 0($v1)
label_0x5fb590:
    v0 = 0x3f80 << 16;                                          // 0x005fb590: lui $v0, 0x3f80
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x005fb594: mtc1 $v0, $f12
    func_0055eb00();  // 55eb00                                 // 0x005fb598: jal 0x55eb00
    /* nop */                                                   // 0x005fb59c: nop 
    v1 = (int64_t)v0 << 0x38;                                   // 0x005fb5a0: dsll32 $v1, $v0, 0x18
    v1 = (int64_t)v1 >> 0x38;                                   // 0x005fb5a4: dsra32 $v1, $v1, 0x18
    if (v1 <= 0) goto label_0x5fb5b8;                           // 0x005fb5a8: blez $v1, 0x5fb5b8
    a0 = s0;                                                    // 0x005fb5ac: move $a0, $s0
    func_005fc750();  // 5fc750                                 // 0x005fb5b0: jal 0x5fc750
    /* nop */                                                   // 0x005fb5b4: nop 
label_0x5fb5b8:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x005fb5b8: ld $ra, 0x10($sp)
label_0x5fb5bc:
    s0 = *(vec128_t*)(sp);                                      // 0x005fb5bc: lq $s0, 0($sp)
    return;                                                     // 0x005fb5c0: jr $ra
    sp = sp + 0x20;                                             // 0x005fb5c4: addiu $sp, $sp, 0x20
}