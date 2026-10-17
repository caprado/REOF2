void func_006aea00() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x006aea00: addiu $sp, $sp, -0x20
    v1 = 3;                                                     // 0x006aea04: addiu $v1, $zero, 3
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x006aea08: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x006aea0c: sq $s0, 0($sp)
    a1 = *(uint8_t*)((a0) + 0xa);                               // 0x006aea10: lbu $a1, 0xa($a0)
    if (a1 == v1) goto label_0x6aeb7c;                          // 0x006aea14: beq $a1, $v1, 0x6aeb7c
    s0 = a0;                                                    // 0x006aea18: move $s0, $a0
    v1 = 2;                                                     // 0x006aea1c: addiu $v1, $zero, 2
    if (a1 == v1) goto label_0x6aeb00;                          // 0x006aea20: beq $a1, $v1, 0x6aeb00
    v1 = 1;                                                     // 0x006aea24: addiu $v1, $zero, 1
    if (a1 == v1) goto label_0x6aea5c;                          // 0x006aea28: beq $a1, $v1, 0x6aea5c
    /* nop */                                                   // 0x006aea2c: nop 
    if (a1 == 0) goto label_0x6aea40;                           // 0x006aea30: beqz $a1, 0x6aea40
    /* nop */                                                   // 0x006aea34: nop 
    goto label_0x6aebd0;                                        // 0x006aea38: b 0x6aebd0
    ra = *(int64_t*)((sp) + 0x10);                              // 0x006aea3c: ld $ra, 0x10($sp)
label_0x6aea40:
    v0 = a1 + 1;                                                // 0x006aea40: addiu $v0, $a1, 1
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x006aea44: mtc1 $zero, $f12
    a1 = 0x16;                                                  // 0x006aea48: addiu $a1, $zero, 0x16
    func_006b12f0();  // 6b12f0                                 // 0x006aea4c: jal 0x6b12f0
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x006aea50: sb $v0, 0xa($s0)
    goto label_0x6aebcc;                                        // 0x006aea54: b 0x6aebcc
    /* nop */                                                   // 0x006aea58: nop 
label_0x6aea5c:
    v0 = 0x3f80 << 16;                                          // 0x006aea5c: lui $v0, 0x3f80
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x006aea60: mtc1 $v0, $f12
    func_0055eb00();  // 55eb00                                 // 0x006aea64: jal 0x55eb00
    /* nop */                                                   // 0x006aea68: nop 
    v1 = (int64_t)v0 << 0x38;                                   // 0x006aea6c: dsll32 $v1, $v0, 0x18
    v1 = (int64_t)v1 >> 0x38;                                   // 0x006aea70: dsra32 $v1, $v1, 0x18
    if (v1 <= 0) goto label_0x6aebcc;                           // 0x006aea74: blez $v1, 0x6aebcc
    /* nop */                                                   // 0x006aea78: nop 
    v1 = *(uint8_t*)((s0) + 0xa);                               // 0x006aea7c: lbu $v1, 0xa($s0)
    v0 = 1;                                                     // 0x006aea80: addiu $v0, $zero, 1
    FPU_F0 = 0;  // move to FPU (bit copy)                      // 0x006aea84: mtc1 $zero, $f0
    v1 = v1 + 1;                                                // 0x006aea88: addiu $v1, $v1, 1
    *(uint8_t*)((s0) + 0xa) = v1;                               // 0x006aea8c: sb $v1, 0xa($s0)
    *(uint8_t*)((s0) + 0xbbd) = v0;                             // 0x006aea90: sb $v0, 0xbbd($s0)
    FPU_F2 = *(float*)((s0) + 0xd44);  // Load float            // 0x006aea94: lwc1 $f2, 0xd44($s0)
    FPU_F1 = *(float*)((gp) + -0x7e04);  // Load float          // 0x006aea98: lwc1 $f1, -0x7e04($gp)
    FPU_F3 = *(float*)((s0) + 0x3c);  // Load float             // 0x006aea9c: lwc1 $f3, 0x3c($s0)
    FPU_F1 = FPU_F1 + FPU_F2;                                   // 0x006aeaa0: add.s $f1, $f1, $f2
    FPU_F1 = FPU_F3 - FPU_F1;                                   // 0x006aeaa4: sub.s $f1, $f3, $f1
    FPU_cond = (FPU_F0 == FPU_F1);                              // 0x006aeaa8: c.eq.s $f0, $f1
    if (!FPU_cond) goto label_0x6aeabc;                         // 0x006aeaac: bc1f 0x6aeabc
    *(float*)((s0) + 0xc5c) = FPU_F1;  // Store float           // 0x006aeab0: swc1 $f1, 0xc5c($s0)
    FPU_F0 = *(float*)((gp) + -0x7e5c);  // Load float          // 0x006aeab4: lwc1 $f0, -0x7e5c($gp)
    *(float*)((s0) + 0xc5c) = FPU_F0;  // Store float           // 0x006aeab8: swc1 $f0, 0xc5c($s0)
label_0x6aeabc:
    a0 = s0;                                                    // 0x006aeabc: move $a0, $s0
    a1 = s0 + 0xd18;                                            // 0x006aeac0: addiu $a1, $s0, 0xd18
    func_0057c980();  // 57c980                                 // 0x006aeac4: jal 0x57c980
    *(uint8_t*)((s0) + 0xbbb) = 0;                              // 0x006aeac8: sb $zero, 0xbbb($s0)
    FPU_F12 = *(float*)((s0) + 0xc5c);  // Load float           // 0x006aeacc: lwc1 $f12, 0xc5c($s0)
    v0 = 0xc120 << 16;                                          // 0x006aead0: lui $v0, 0xc120
    FPU_F13 = v0;  // move to FPU (bit copy)                    // 0x006aead4: mtc1 $v0, $f13
    func_006b16b0();  // 6b16b0                                 // 0x006aead8: jal 0x6b16b0
    a0 = s0;                                                    // 0x006aeadc: move $a0, $s0
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x006aeae0: mtc1 $zero, $f12
    a0 = s0;                                                    // 0x006aeae4: move $a0, $s0
    func_006b12f0();  // 6b12f0                                 // 0x006aeae8: jal 0x6b12f0
    a1 = 0x17;                                                  // 0x006aeaec: addiu $a1, $zero, 0x17
    func_0055efb0();  // 55efb0                                 // 0x006aeaf0: jal 0x55efb0
    a0 = s0;                                                    // 0x006aeaf4: move $a0, $s0
    goto label_0x6aebcc;                                        // 0x006aeaf8: b 0x6aebcc
    /* nop */                                                   // 0x006aeafc: nop 
label_0x6aeb00:
    v0 = 1;                                                     // 0x006aeb00: addiu $v0, $zero, 1
    *(uint8_t*)((s0) + 0xbbd) = v0;                             // 0x006aeb04: sb $v0, 0xbbd($s0)
    FPU_F1 = *(float*)((s0) + 0xd0);  // Load float             // 0x006aeb08: lwc1 $f1, 0xd0($s0)
    FPU_F0 = *(float*)((s0) + 0xac);  // Load float             // 0x006aeb0c: lwc1 $f0, 0xac($s0)
    FPU_F1 = FPU_F0 - FPU_F1;                                   // 0x006aeb10: sub.s $f1, $f0, $f1
    *(float*)((s0) + 0xac) = FPU_F1;  // Store float            // 0x006aeb14: swc1 $f1, 0xac($s0)
    FPU_F0 = *(float*)((s0) + 0x3c);  // Load float             // 0x006aeb18: lwc1 $f0, 0x3c($s0)
    FPU_F0 = FPU_F0 + FPU_F1;                                   // 0x006aeb1c: add.s $f0, $f0, $f1
    *(float*)((s0) + 0x3c) = FPU_F0;  // Store float            // 0x006aeb20: swc1 $f0, 0x3c($s0)
    v0 = *(int16_t*)((s0) + 0xe);                               // 0x006aeb24: lh $v0, 0xe($s0)
    v0 = v0 + -1;                                               // 0x006aeb28: addiu $v0, $v0, -1
    *(uint16_t*)((s0) + 0xe) = v0;                              // 0x006aeb2c: sh $v0, 0xe($s0)
    v0 = (int64_t)v0 << 0x30;                                   // 0x006aeb30: dsll32 $v0, $v0, 0x10
    v0 = (int64_t)v0 >> 0x30;                                   // 0x006aeb34: dsra32 $v0, $v0, 0x10
    if (v0 >= 0) goto label_0x6aeb68;                           // 0x006aeb38: bgez $v0, 0x6aeb68
    v0 = 0x3f80 << 16;                                          // 0x006aeb3c: lui $v0, 0x3f80
    v0 = *(uint8_t*)((s0) + 0xa);                               // 0x006aeb40: lbu $v0, 0xa($s0)
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x006aeb44: mtc1 $zero, $f12
    a1 = 0x18;                                                  // 0x006aeb48: addiu $a1, $zero, 0x18
    v0 = v0 + 1;                                                // 0x006aeb4c: addiu $v0, $v0, 1
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x006aeb50: sb $v0, 0xa($s0)
    *(uint8_t*)((s0) + 0xbbd) = 0;                              // 0x006aeb54: sb $zero, 0xbbd($s0)
    FPU_F0 = *(float*)((s0) + 0xd44);  // Load float            // 0x006aeb58: lwc1 $f0, 0xd44($s0)
    func_006b12f0();  // 6b12f0                                 // 0x006aeb5c: jal 0x6b12f0
    *(float*)((s0) + 0x3c) = FPU_F0;  // Store float            // 0x006aeb60: swc1 $f0, 0x3c($s0)
    v0 = 0x3f80 << 16;                                          // 0x006aeb64: lui $v0, 0x3f80
label_0x6aeb68:
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x006aeb68: mtc1 $v0, $f12
    func_0055eb00();  // 55eb00                                 // 0x006aeb6c: jal 0x55eb00
    a0 = s0;                                                    // 0x006aeb70: move $a0, $s0
    goto label_0x6aebcc;                                        // 0x006aeb74: b 0x6aebcc
    /* nop */                                                   // 0x006aeb78: nop 
label_0x6aeb7c:
    v0 = 0x3f80 << 16;                                          // 0x006aeb7c: lui $v0, 0x3f80
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x006aeb80: mtc1 $v0, $f12
    func_0055eb00();  // 55eb00                                 // 0x006aeb84: jal 0x55eb00
    /* nop */                                                   // 0x006aeb88: nop 
    v1 = (int64_t)v0 << 0x38;                                   // 0x006aeb8c: dsll32 $v1, $v0, 0x18
    v1 = (int64_t)v1 >> 0x38;                                   // 0x006aeb90: dsra32 $v1, $v1, 0x18
    if (v1 <= 0) goto label_0x6aebcc;                           // 0x006aeb94: blez $v1, 0x6aebcc
    /* nop */                                                   // 0x006aeb98: nop 
    v0 = *(int16_t*)((s0) + 0x540);                             // 0x006aeb9c: lh $v0, 0x540($s0)
    if (v0 <= 0) goto label_0x6aebc0;                           // 0x006aeba0: blez $v0, 0x6aebc0
    a0 = s0;                                                    // 0x006aeba4: move $a0, $s0
    a0 = s0;                                                    // 0x006aeba8: move $a0, $s0
    a1 = 4;                                                     // 0x006aebac: addiu $a1, $zero, 4
    func_006af640();  // 6af640                                 // 0x006aebb0: jal 0x6af640
    a2 = 1;                                                     // 0x006aebb4: addiu $a2, $zero, 1
    goto label_0x6aebcc;                                        // 0x006aebb8: b 0x6aebcc
    /* nop */                                                   // 0x006aebbc: nop 
label_0x6aebc0:
    a1 = 4;                                                     // 0x006aebc0: addiu $a1, $zero, 4
    func_006af640();  // 6af640                                 // 0x006aebc4: jal 0x6af640
    a2 = 2;                                                     // 0x006aebc8: addiu $a2, $zero, 2
label_0x6aebcc:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x006aebcc: ld $ra, 0x10($sp)
label_0x6aebd0:
    s0 = *(vec128_t*)(sp);                                      // 0x006aebd0: lq $s0, 0($sp)
    return;                                                     // 0x006aebd4: jr $ra
    sp = sp + 0x20;                                             // 0x006aebd8: addiu $sp, $sp, 0x20
}