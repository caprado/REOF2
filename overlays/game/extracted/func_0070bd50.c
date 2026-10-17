void func_0070bd50() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x0070bd50: addiu $sp, $sp, -0x20
    v1 = 1;                                                     // 0x0070bd54: addiu $v1, $zero, 1
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x0070bd58: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x0070bd5c: sq $s0, 0($sp)
    a1 = *(uint8_t*)((a0) + 0xa);                               // 0x0070bd60: lbu $a1, 0xa($a0)
    if (a1 == v1) goto label_0x70be10;                          // 0x0070bd64: beq $a1, $v1, 0x70be10
    s0 = a0;                                                    // 0x0070bd68: move $s0, $a0
    if (a1 == 0) goto label_0x70bd7c;                           // 0x0070bd6c: beqz $a1, 0x70bd7c
    /* nop */                                                   // 0x0070bd70: nop 
    goto label_0x70bf04;                                        // 0x0070bd74: b 0x70bf04
    ra = *(int64_t*)((sp) + 0x10);                              // 0x0070bd78: ld $ra, 0x10($sp)
label_0x70bd7c:
    v0 = a1 + 1;                                                // 0x0070bd7c: addiu $v0, $a1, 1
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x0070bd80: sb $v0, 0xa($s0)
    v0 = *(uint8_t*)((s0) + 0xbfc);                             // 0x0070bd84: lbu $v0, 0xbfc($s0)
    if (v0 != v1) goto label_0x70bdb4;                          // 0x0070bd88: bne $v0, $v1, 0x70bdb4
    /* nop */                                                   // 0x0070bd8c: nop 
    v1 = *(uint8_t*)((s0) + 0xbfd);                             // 0x0070bd90: lbu $v1, 0xbfd($s0)
    v0 = 3;                                                     // 0x0070bd94: addiu $v0, $zero, 3
    if (v1 != v0) goto label_0x70bdb4;                          // 0x0070bd98: bne $v1, $v0, 0x70bdb4
    v0 = 0x3f80 << 16;                                          // 0x0070bd9c: lui $v0, 0x3f80
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x0070bda0: mtc1 $v0, $f12
    func_0070e890();  // 70e890                                 // 0x0070bda4: jal 0x70e890
    /* nop */                                                   // 0x0070bda8: nop 
    goto label_0x70bdc8;                                        // 0x0070bdac: b 0x70bdc8
    v1 = g_0024b128;  // Global at 0x0024b128 (gp-0x5fc8)       // 0x0070bdb0: lw $v1, -0x5fc8($gp)
label_0x70bdb4:
    a0 = s0;                                                    // 0x0070bdb4: move $a0, $s0
    a1 = 1;                                                     // 0x0070bdb8: addiu $a1, $zero, 1
    func_0070e6d0();  // 70e6d0                                 // 0x0070bdbc: jal 0x70e6d0
    a2 = 2;                                                     // 0x0070bdc0: addiu $a2, $zero, 2
    v1 = g_0024b128;  // Global at 0x0024b128 (gp-0x5fc8)       // 0x0070bdc4: lw $v1, -0x5fc8($gp)
label_0x70bdc8:
    if (v1 <= 0) goto label_0x70bf00;                           // 0x0070bdc8: blez $v1, 0x70bf00
    /* nop */                                                   // 0x0070bdcc: nop 
    v0 = *(uint8_t*)((s0) + 0xbfc);                             // 0x0070bdd0: lbu $v0, 0xbfc($s0)
    a1 = 1;                                                     // 0x0070bdd4: addiu $a1, $zero, 1
    if (v0 != a1) goto label_0x70bdf0;                          // 0x0070bdd8: bne $v0, $a1, 0x70bdf0
    a0 = s0;                                                    // 0x0070bddc: move $a0, $s0
    v1 = *(uint8_t*)((s0) + 0xbfd);                             // 0x0070bde0: lbu $v1, 0xbfd($s0)
    v0 = 3;                                                     // 0x0070bde4: addiu $v0, $zero, 3
    if (v1 == v0) goto label_0x70be00;                          // 0x0070bde8: beq $v1, $v0, 0x70be00
    /* nop */                                                   // 0x0070bdec: nop 
label_0x70bdf0:
    func_006154c0();  // 6154c0                                 // 0x0070bdf0: jal 0x6154c0
    a1 = 0;                                                     // 0x0070bdf4: move $a1, $zero
    goto label_0x70bf00;                                        // 0x0070bdf8: b 0x70bf00
    /* nop */                                                   // 0x0070bdfc: nop 
label_0x70be00:
    func_006154c0();  // 6154c0                                 // 0x0070be00: jal 0x6154c0
    a0 = s0;                                                    // 0x0070be04: move $a0, $s0
    goto label_0x70bf00;                                        // 0x0070be08: b 0x70bf00
    /* nop */                                                   // 0x0070be0c: nop 
label_0x70be10:
    v0 = *(int16_t*)((s0) + 0xe);                               // 0x0070be10: lh $v0, 0xe($s0)
    v0 = v0 + -1;                                               // 0x0070be14: addiu $v0, $v0, -1
    *(uint16_t*)((s0) + 0xe) = v0;                              // 0x0070be18: sh $v0, 0xe($s0)
    v0 = (int64_t)v0 << 0x30;                                   // 0x0070be1c: dsll32 $v0, $v0, 0x10
    v0 = (int64_t)v0 >> 0x30;                                   // 0x0070be20: dsra32 $v0, $v0, 0x10
    if (v0 < 0) goto label_0x70be48;                            // 0x0070be24: bltz $v0, 0x70be48
    a0 = s0;                                                    // 0x0070be28: move $a0, $s0
    FPU_F1 = *(float*)((s0) + 0xbec);  // Load float            // 0x0070be2c: lwc1 $f1, 0xbec($s0)
    v0 = 0x43c8 << 16;                                          // 0x0070be30: lui $v0, 0x43c8
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x0070be34: mtc1 $v0, $f0
    /* nop */                                                   // 0x0070be38: nop 
    FPU_cond = (FPU_F1 < FPU_F0);                               // 0x0070be3c: c.lt.s $f1, $f0
    if (!FPU_cond) goto label_0x70be70;                         // 0x0070be40: bc1f 0x70be70
    /* nop */                                                   // 0x0070be44: nop 
label_0x70be48:
    func_0070f8f0();  // 70f8f0                                 // 0x0070be48: jal 0x70f8f0
    /* nop */                                                   // 0x0070be4c: nop 
    v0 = (int64_t)v0 << 0x38;                                   // 0x0070be50: dsll32 $v0, $v0, 0x18
    v0 = (int64_t)v0 >> 0x38;                                   // 0x0070be54: dsra32 $v0, $v0, 0x18
    if (v0 == 0) goto label_0x70be70;                           // 0x0070be58: beqz $v0, 0x70be70
    a0 = s0;                                                    // 0x0070be5c: move $a0, $s0
    func_0070da60();  // 70da60                                 // 0x0070be60: jal 0x70da60
    /* nop */                                                   // 0x0070be64: nop 
    goto label_0x70bef4;                                        // 0x0070be68: b 0x70bef4
    v0 = 0x3f80 << 16;                                          // 0x0070be6c: lui $v0, 0x3f80
label_0x70be70:
    v0 = *(uint8_t*)((s0) + 0xbca);                             // 0x0070be70: lbu $v0, 0xbca($s0)
    if (v0 <= 0) goto label_0x70be8c;                           // 0x0070be74: blez $v0, 0x70be8c
    a0 = s0;                                                    // 0x0070be78: move $a0, $s0
    func_0070da60();  // 70da60                                 // 0x0070be7c: jal 0x70da60
    /* nop */                                                   // 0x0070be80: nop 
    goto label_0x70bef0;                                        // 0x0070be84: b 0x70bef0
    /* nop */                                                   // 0x0070be88: nop 
label_0x70be8c:
    FPU_F1 = *(float*)((s0) + 0x4ec);  // Load float            // 0x0070be8c: lwc1 $f1, 0x4ec($s0)
    FPU_F0 = 0;  // move to FPU (bit copy)                      // 0x0070be90: mtc1 $zero, $f0
    /* nop */                                                   // 0x0070be94: nop 
    FPU_cond = (FPU_F1 <= FPU_F0);                              // 0x0070be98: c.le.s $f1, $f0
    if (FPU_cond) goto label_0x70bef0;                          // 0x0070be9c: bc1t 0x70bef0
    /* nop */                                                   // 0x0070bea0: nop 
    v0 = g_0024b128;  // Global at 0x0024b128 (gp-0x5fc8)       // 0x0070bea4: lw $v0, -0x5fc8($gp)
    if (v0 <= 0) goto label_0x70bef0;                           // 0x0070bea8: blez $v0, 0x70bef0
    a0 = s0 + 0x38;                                             // 0x0070beac: addiu $a0, $s0, 0x38
    func_00349ed0();  // 349ed0                                 // 0x0070beb0: jal 0x349ed0
    a1 = s0 + 0xc60;                                            // 0x0070beb4: addiu $a1, $s0, 0xc60
    v1 = (int64_t)v0 << 0x30;                                   // 0x0070beb8: dsll32 $v1, $v0, 0x10
    a1 = *(int16_t*)((s0) + 0xbf6);                             // 0x0070bebc: lh $a1, 0xbf6($s0)
    v0 = *(int16_t*)((s0) + 0x92);                              // 0x0070bec0: lh $v0, 0x92($s0)
    v1 = (int64_t)v1 >> 0x30;                                   // 0x0070bec4: dsra32 $v1, $v1, 0x10
    v0 = v1 - v0;                                               // 0x0070bec8: subu $v0, $v1, $v0
    a0 = (int64_t)v0 << 0x30;                                   // 0x0070becc: dsll32 $a0, $v0, 0x10
    func_006115b0();  // 6115b0                                 // 0x0070bed0: jal 0x6115b0
    a0 = (int64_t)a0 >> 0x30;                                   // 0x0070bed4: dsra32 $a0, $a0, 0x10
    v1 = *(int16_t*)((s0) + 0x92);                              // 0x0070bed8: lh $v1, 0x92($s0)
    a0 = s0;                                                    // 0x0070bedc: move $a0, $s0
    a1 = 1;                                                     // 0x0070bee0: addiu $a1, $zero, 1
    v0 = v1 + v0;                                               // 0x0070bee4: addu $v0, $v1, $v0
    func_006154c0();  // 6154c0                                 // 0x0070bee8: jal 0x6154c0
    *(uint16_t*)((s0) + 0x92) = v0;                             // 0x0070beec: sh $v0, 0x92($s0)
label_0x70bef0:
    v0 = 0x3f80 << 16;                                          // 0x0070bef0: lui $v0, 0x3f80
label_0x70bef4:
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x0070bef4: mtc1 $v0, $f12
    func_0070e890();  // 70e890                                 // 0x0070bef8: jal 0x70e890
    a0 = s0;                                                    // 0x0070befc: move $a0, $s0
label_0x70bf00:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x0070bf00: ld $ra, 0x10($sp)
label_0x70bf04:
    s0 = *(vec128_t*)(sp);                                      // 0x0070bf04: lq $s0, 0($sp)
    return;                                                     // 0x0070bf08: jr $ra
    sp = sp + 0x20;                                             // 0x0070bf0c: addiu $sp, $sp, 0x20
}