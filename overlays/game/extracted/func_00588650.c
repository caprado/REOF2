void func_00588650() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    a1 = a0 & 0xff;                                             // 0x00588650: andi $a1, $a0, 0xff
    sp = sp + -0x20;                                            // 0x00588654: addiu $sp, $sp, -0x20
    a0 = a1 << 4;                                               // 0x00588658: sll $a0, $a1, 4
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x0058865c: sd $ra, 0x10($sp)
    v1 = 0x39 << 16;                                            // 0x00588660: lui $v1, 0x39
    a0 = a0 - a1;                                               // 0x00588664: subu $a0, $a0, $a1
    *(vec128_t*)(sp) = s0;                                      // 0x00588668: sq $s0, 0($sp)
    v1 = 0x00397b40;  // v1 + 0x7b40                            // 0x0058866c: addiu $v1, $v1, 0x7b40
    a0 = a0 << 2;                                               // 0x00588670: sll $a0, $a0, 2
    s0 = v1 + a0;                                               // 0x00588674: addu $s0, $v1, $a0
    v1 = *(int8_t*)(s0);                                        // 0x00588678: lb $v1, 0($s0)
    if (v1 == 0) goto label_0x588704;                           // 0x0058867c: beqz $v1, 0x588704
    /* nop */                                                   // 0x00588680: nop 
    v1 = *(uint16_t*)((s0) + 0x28);                             // 0x00588684: lhu $v1, 0x28($s0)
    if (v1 == 0) goto label_0x588704;                           // 0x00588688: beqz $v1, 0x588704
    at = (v1 < 5) ? 1 : 0;                                      // 0x0058868c: slti $at, $v1, 5
    if (at == 0) goto label_0x5886b8;                           // 0x00588690: beqz $at, 0x5886b8
    a0 = v1 + -5;                                               // 0x00588694: addiu $a0, $v1, -5
    a0 = v1 + -1;                                               // 0x00588698: addiu $a0, $v1, -1
    v0 = 0x48 << 16;                                            // 0x0058869c: lui $v0, 0x48
    v1 = a0 << 4;                                               // 0x005886a0: sll $v1, $a0, 4
    v0 = 0x0047bd30;  // v0 + -0x42d0                           // 0x005886a4: addiu $v0, $v0, -0x42d0
    v1 = v1 + a0;                                               // 0x005886a8: addu $v1, $v1, $a0
    v1 = v1 << 8;                                               // 0x005886ac: sll $v1, $v1, 8
    goto label_0x5886c0;                                        // 0x005886b0: b 0x5886c0
    v0 = v0 + v1;                                               // 0x005886b4: addu $v0, $v0, $v1
label_0x5886b8:
    func_00662190();  // 662190                                 // 0x005886b8: jal 0x662190
    /* nop */                                                   // 0x005886bc: nop 
label_0x5886c0:
    if (v0 == 0) goto label_0x5886f4;                           // 0x005886c0: beqz $v0, 0x5886f4
    /* nop */                                                   // 0x005886c4: nop 
    FPU_F3 = *(float*)((v0) + 0x38);  // Load float             // 0x005886c8: lwc1 $f3, 0x38($v0)
    v1 = 0x42b4 << 16;                                          // 0x005886cc: lui $v1, 0x42b4
    FPU_F2 = *(float*)((v0) + 0x3c);  // Load float             // 0x005886d0: lwc1 $f2, 0x3c($v0)
    FPU_F1 = *(float*)((v0) + 0x40);  // Load float             // 0x005886d4: lwc1 $f1, 0x40($v0)
    FPU_F0 = v1;  // move to FPU (bit copy)                     // 0x005886d8: mtc1 $v1, $f0
    *(float*)((s0) + 8) = FPU_F3;  // Store float               // 0x005886dc: swc1 $f3, 8($s0)
    *(float*)((s0) + 0xc) = FPU_F2;  // Store float             // 0x005886e0: swc1 $f2, 0xc($s0)
    *(float*)((s0) + 0x10) = FPU_F1;  // Store float            // 0x005886e4: swc1 $f1, 0x10($s0)
    FPU_F1 = *(float*)((s0) + 0xc);  // Load float              // 0x005886e8: lwc1 $f1, 0xc($s0)
    FPU_F0 = FPU_F1 + FPU_F0;                                   // 0x005886ec: add.s $f0, $f1, $f0
    *(float*)((s0) + 0xc) = FPU_F0;  // Store float             // 0x005886f0: swc1 $f0, 0xc($s0)
label_0x5886f4:
    v0 = 9;                                                     // 0x005886f4: addiu $v0, $zero, 9
    a0 = s0;                                                    // 0x005886f8: move $a0, $s0
    func_00565630();  // 565630                                 // 0x005886fc: jal 0x565630
    *(uint8_t*)((s0) + 0x2c) = v0;                              // 0x00588700: sb $v0, 0x2c($s0)
label_0x588704:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x00588704: ld $ra, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x00588708: lq $s0, 0($sp)
    return;                                                     // 0x0058870c: jr $ra
    sp = sp + 0x20;                                             // 0x00588710: addiu $sp, $sp, 0x20
}