void func_005bcd40() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x70;                                            // 0x005bcd40: addiu $sp, $sp, -0x70
    v0 = 0x2710;                                                // 0x005bcd44: addiu $v0, $zero, 0x2710
    *(uint64_t*)((sp) + 0x60) = ra;                             // 0x005bcd48: sd $ra, 0x60($sp)
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x005bcd4c: mtc1 $v0, $f0
    *(vec128_t*)((sp) + 0x50) = s4;                             // 0x005bcd50: sq $s4, 0x50($sp)
    *(vec128_t*)((sp) + 0x40) = s3;                             // 0x005bcd54: sq $s3, 0x40($sp)
    s4 = a0;                                                    // 0x005bcd58: move $s4, $a0
    *(vec128_t*)((sp) + 0x30) = s2;                             // 0x005bcd5c: sq $s2, 0x30($sp)
    s3 = 0;                                                     // 0x005bcd60: move $s3, $zero
    *(vec128_t*)((sp) + 0x20) = s1;                             // 0x005bcd64: sq $s1, 0x20($sp)
    s2 = 0;                                                     // 0x005bcd68: move $s2, $zero
    *(vec128_t*)((sp) + 0x10) = s0;                             // 0x005bcd6c: sq $s0, 0x10($sp)
    s1 = -1;                                                    // 0x005bcd70: addiu $s1, $zero, -1
    *(float*)(sp) = FPU_F20;  // Store float                    // 0x005bcd74: swc1 $f20, 0($sp)
    s0 = 0x48 << 16;                                            // 0x005bcd78: lui $s0, 0x48
    FPU_F20 = (float)(int32_t)FPU_F0;  // int -> float          // 0x005bcd7c: cvt.s.w $f20, $f0
    goto label_0x5bce00;                                        // 0x005bcd80: b 0x5bce00
    s0 = 0x0047bd30;  // s0 + -0x42d0                           // 0x005bcd84: addiu $s0, $s0, -0x42d0
label_0x5bcd88:
    v0 = *(int8_t*)(s0);                                        // 0x005bcd88: lb $v0, 0($s0)
    if (v0 == 0) goto label_0x5bcdf4;                           // 0x005bcd8c: beqz $v0, 0x5bcdf4
    v0 = s2 + 1;                                                // 0x005bcd90: addiu $v0, $s2, 1
    v0 = *(int8_t*)((s0) + 1);                                  // 0x005bcd94: lb $v0, 1($s0)
    if (v0 == 0) goto label_0x5bcdf0;                           // 0x005bcd98: beqz $v0, 0x5bcdf0
    a0 = s0;                                                    // 0x005bcd9c: move $a0, $s0
    func_00639f10();  // 639f10                                 // 0x005bcda0: jal 0x639f10
    a1 = 0;                                                     // 0x005bcda4: move $a1, $zero
    if (v0 != 0) goto label_0x5bcdf0;                           // 0x005bcda8: bnez $v0, 0x5bcdf0
    /* nop */                                                   // 0x005bcdac: nop 
    v1 = *(uint16_t*)((s0) + 0x1e2);                            // 0x005bcdb0: lhu $v1, 0x1e2($s0)
    v0 = *(uint16_t*)((s4) + 0x1e2);                            // 0x005bcdb4: lhu $v0, 0x1e2($s4)
    if (v1 != v0) goto label_0x5bcdf0;                          // 0x005bcdb8: bne $v1, $v0, 0x5bcdf0
    /* nop */                                                   // 0x005bcdbc: nop 
    v0 = *(int32_t*)((s0) + 0xbb8);                             // 0x005bcdc0: lw $v0, 0xbb8($s0)
    v0 = v0 & 2;                                                // 0x005bcdc4: andi $v0, $v0, 2
    if (v0 == 0) goto label_0x5bcdf0;                           // 0x005bcdc8: beqz $v0, 0x5bcdf0
    a0 = s4 + 0x38;                                             // 0x005bcdcc: addiu $a0, $s4, 0x38
    func_00191ac0();  // 191ac0                                 // 0x005bcdd0: jal 0x191ac0
    a1 = s0 + 0x38;                                             // 0x005bcdd4: addiu $a1, $s0, 0x38
    FPU_cond = (FPU_F0 < FPU_F20);                              // 0x005bcdd8: c.lt.s $f0, $f20
    if (!FPU_cond) goto label_0x5bcdf0;                         // 0x005bcddc: bc1f 0x5bcdf0
    /* nop */                                                   // 0x005bcde0: nop 
    s1 = (int64_t)s2 << 0x38;                                   // 0x005bcde4: dsll32 $s1, $s2, 0x18
    FPU_F20 = FPU_F0;                                           // 0x005bcde8: mov.s $f20, $f0
    s1 = (int64_t)s1 >> 0x38;                                   // 0x005bcdec: dsra32 $s1, $s1, 0x18
label_0x5bcdf0:
    v0 = s2 + 1;                                                // 0x005bcdf0: addiu $v0, $s2, 1
label_0x5bcdf4:
    s0 = s0 + 0x1100;                                           // 0x005bcdf4: addiu $s0, $s0, 0x1100
    s2 = (int64_t)v0 << 0x38;                                   // 0x005bcdf8: dsll32 $s2, $v0, 0x18
    s2 = (int64_t)s2 >> 0x38;                                   // 0x005bcdfc: dsra32 $s2, $s2, 0x18
label_0x5bce00:
    v0 = g_0024afcc;  // Global at 0x0024afcc (gp-0x6124)       // 0x005bce00: lb $v0, -0x6124($gp)
    v1 = (int64_t)s2 << 0x38;                                   // 0x005bce04: dsll32 $v1, $s2, 0x18
    v1 = (int64_t)v1 >> 0x38;                                   // 0x005bce08: dsra32 $v1, $v1, 0x18
    v0 = (v1 < v0) ? 1 : 0;                                     // 0x005bce0c: slt $v0, $v1, $v0
    if (v0 != 0) goto label_0x5bcd88;                           // 0x005bce10: bnez $v0, 0x5bcd88
    a1 = (int64_t)s1 << 0x38;                                   // 0x005bce14: dsll32 $a1, $s1, 0x18
    a1 = (int64_t)a1 >> 0x38;                                   // 0x005bce18: dsra32 $a1, $a1, 0x18
    if (a1 < 0) goto label_0x5bce60;                            // 0x005bce1c: bltz $a1, 0x5bce60
    v0 = s3;                                                    // 0x005bce20: move $v0, $s3
    v0 = a1 << 4;                                               // 0x005bce24: sll $v0, $a1, 4
    v1 = 0x48 << 16;                                            // 0x005bce28: lui $v1, 0x48
    a0 = v0 + a1;                                               // 0x005bce2c: addu $a0, $v0, $a1
    v1 = 0x0047bd30;  // v1 + -0x42d0                           // 0x005bce30: addiu $v1, $v1, -0x42d0
    a0 = a0 << 8;                                               // 0x005bce34: sll $a0, $a0, 8
    v0 = a1 << 1;                                               // 0x005bce38: sll $v0, $a1, 1
    a0 = v1 + a0;                                               // 0x005bce3c: addu $a0, $v1, $a0
    v0 = v0 + s4;                                               // 0x005bce40: addu $v0, $v0, $s4
    *(uint32_t*)((s4) + 0x24) = a0;                             // 0x005bce44: sw $a0, 0x24($s4)
    v1 = 0x1fff;                                                // 0x005bce48: addiu $v1, $zero, 0x1fff
    *(uint8_t*)((s4) + 0xc42) = 0;                              // 0x005bce4c: sb $zero, 0xc42($s4)
    s3 = 1;                                                     // 0x005bce50: daddiu $s3, $zero, 1
    *(uint8_t*)((s4) + 0xc43) = s1;                             // 0x005bce54: sb $s1, 0xc43($s4)
    *(uint16_t*)((v0) + 0xc00) = v1;                            // 0x005bce58: sh $v1, 0xc00($v0)
    v0 = s3;                                                    // 0x005bce5c: move $v0, $s3
label_0x5bce60:
    ra = *(int64_t*)((sp) + 0x60);                              // 0x005bce60: ld $ra, 0x60($sp)
    s4 = *(vec128_t*)((sp) + 0x50);                             // 0x005bce64: lq $s4, 0x50($sp)
    FPU_F20 = *(float*)(sp);  // Load float                     // 0x005bce68: lwc1 $f20, 0($sp)
    s3 = *(vec128_t*)((sp) + 0x40);                             // 0x005bce6c: lq $s3, 0x40($sp)
    s2 = *(vec128_t*)((sp) + 0x30);                             // 0x005bce70: lq $s2, 0x30($sp)
    s1 = *(vec128_t*)((sp) + 0x20);                             // 0x005bce74: lq $s1, 0x20($sp)
    s0 = *(vec128_t*)((sp) + 0x10);                             // 0x005bce78: lq $s0, 0x10($sp)
    return;                                                     // 0x005bce7c: jr $ra
    sp = sp + 0x70;                                             // 0x005bce80: addiu $sp, $sp, 0x70
}