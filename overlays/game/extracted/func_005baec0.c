void func_005baec0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x005baec0: addiu $sp, $sp, -0x20
    v1 = 1;                                                     // 0x005baec4: addiu $v1, $zero, 1
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x005baec8: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x005baecc: sq $s0, 0($sp)
    a1 = *(uint8_t*)((a0) + 0xa);                               // 0x005baed0: lbu $a1, 0xa($a0)
    if (a1 == v1) goto label_0x5baf1c;                          // 0x005baed4: beq $a1, $v1, 0x5baf1c
    s0 = a0;                                                    // 0x005baed8: move $s0, $a0
    if (a1 == 0) goto label_0x5baeec;                           // 0x005baedc: beqz $a1, 0x5baeec
    /* nop */                                                   // 0x005baee0: nop 
    goto label_0x5bafb8;                                        // 0x005baee4: b 0x5bafb8
    ra = *(int64_t*)((sp) + 0x10);                              // 0x005baee8: ld $ra, 0x10($sp)
label_0x5baeec:
    v0 = a1 + 1;                                                // 0x005baeec: addiu $v0, $a1, 1
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x005baef0: mtc1 $zero, $f12
    a1 = 2;                                                     // 0x005baef4: addiu $a1, $zero, 2
    func_005bcc30();  // 5bcc30                                 // 0x005baef8: jal 0x5bcc30
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x005baefc: sb $v0, 0xa($s0)
    func_0055efb0();  // 55efb0                                 // 0x005baf00: jal 0x55efb0
    a0 = s0;                                                    // 0x005baf04: move $a0, $s0
    a0 = g_0024b1d0;  // Global at 0x0024b1d0 (gp-0x5f20)       // 0x005baf08: lbu $a0, -0x5f20($gp)
    v1 = 0x16c;                                                 // 0x005baf0c: addiu $v1, $zero, 0x16c
    v1 = lo = (uint64_t)a0 * v1; hi = high32;                   // 0x005baf10: mult $v1, $a0, $v1
    goto label_0x5bafb4;                                        // 0x005baf14: b 0x5bafb4
    *(uint16_t*)((s0) + 0x9a) = v1;                             // 0x005baf18: sh $v1, 0x9a($s0)
label_0x5baf1c:
    v0 = *(int16_t*)((s0) + 0xe);                               // 0x005baf1c: lh $v0, 0xe($s0)
    v0 = v0 + -1;                                               // 0x005baf20: addiu $v0, $v0, -1
    *(uint16_t*)((s0) + 0xe) = v0;                              // 0x005baf24: sh $v0, 0xe($s0)
    v0 = (int64_t)v0 << 0x30;                                   // 0x005baf28: dsll32 $v0, $v0, 0x10
    v0 = (int64_t)v0 >> 0x30;                                   // 0x005baf2c: dsra32 $v0, $v0, 0x10
    if (v0 >= 0) goto label_0x5baf48;                           // 0x005baf30: bgez $v0, 0x5baf48
    /* nop */                                                   // 0x005baf34: nop 
    func_005bc4e0();  // 5bc4e0                                 // 0x005baf38: jal 0x5bc4e0
    /* nop */                                                   // 0x005baf3c: nop 
    goto label_0x5baf90;                                        // 0x005baf40: b 0x5baf90
    a1 = *(uint8_t*)((s0) + 0xbb9);                             // 0x005baf44: lbu $a1, 0xbb9($s0)
label_0x5baf48:
    FPU_F1 = *(float*)((s0) + 0xbec);  // Load float            // 0x005baf48: lwc1 $f1, 0xbec($s0)
    v0 = 0x42c8 << 16;                                          // 0x005baf4c: lui $v0, 0x42c8
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x005baf50: mtc1 $v0, $f0
    /* nop */                                                   // 0x005baf54: nop 
    FPU_cond = (FPU_F1 < FPU_F0);                               // 0x005baf58: c.lt.s $f1, $f0
    if (!FPU_cond) goto label_0x5baf74;                         // 0x005baf5c: bc1f 0x5baf74
    /* nop */                                                   // 0x005baf60: nop 
    func_005bc4e0();  // 5bc4e0                                 // 0x005baf64: jal 0x5bc4e0
    /* nop */                                                   // 0x005baf68: nop 
    goto label_0x5baf8c;                                        // 0x005baf6c: b 0x5baf8c
    /* nop */                                                   // 0x005baf70: nop 
label_0x5baf74:
    a1 = *(int16_t*)((s0) + 0x9a);                              // 0x005baf74: lh $a1, 0x9a($s0)
    func_006115b0();  // 6115b0                                 // 0x005baf78: jal 0x6115b0
    a0 = *(int16_t*)((s0) + 0xbf4);                             // 0x005baf7c: lh $a0, 0xbf4($s0)
    v1 = *(int16_t*)((s0) + 0x92);                              // 0x005baf80: lh $v1, 0x92($s0)
    v0 = v1 + v0;                                               // 0x005baf84: addu $v0, $v1, $v0
    *(uint16_t*)((s0) + 0x92) = v0;                             // 0x005baf88: sh $v0, 0x92($s0)
label_0x5baf8c:
    a1 = *(uint8_t*)((s0) + 0xbb9);                             // 0x005baf8c: lbu $a1, 0xbb9($s0)
label_0x5baf90:
    v0 = 0x73 << 16;                                            // 0x005baf90: lui $v0, 0x73
    v0 = 0x00735194;  // v0 + 0x5194                            // 0x005baf94: addiu $v0, $v0, 0x5194
    v1 = a1 << 1;                                               // 0x005baf98: sll $v1, $a1, 1
    v1 = v1 + a1;                                               // 0x005baf9c: addu $v1, $v1, $a1
    v1 = v1 << 2;                                               // 0x005bafa0: sll $v1, $v1, 2
    v0 = v0 + v1;                                               // 0x005bafa4: addu $v0, $v0, $v1
    FPU_F12 = *(float*)(v0);  // Load float                     // 0x005bafa8: lwc1 $f12, 0($v0)
    func_0055eb00();  // 55eb00                                 // 0x005bafac: jal 0x55eb00
    a0 = s0;                                                    // 0x005bafb0: move $a0, $s0
label_0x5bafb4:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x005bafb4: ld $ra, 0x10($sp)
label_0x5bafb8:
    s0 = *(vec128_t*)(sp);                                      // 0x005bafb8: lq $s0, 0($sp)
    return;                                                     // 0x005bafbc: jr $ra
    sp = sp + 0x20;                                             // 0x005bafc0: addiu $sp, $sp, 0x20
}