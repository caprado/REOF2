void func_005e6790() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x005e6790: addiu $sp, $sp, -0x20
    a1 = 1;                                                     // 0x005e6794: addiu $a1, $zero, 1
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x005e6798: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x005e679c: sq $s0, 0($sp)
    *(uint8_t*)((a0) + 1) = a1;                                 // 0x005e67a0: sb $a1, 1($a0)
    v1 = *(uint8_t*)((a0) + 0xa);                               // 0x005e67a4: lbu $v1, 0xa($a0)
    if (v1 == a1) goto label_0x5e6808;                          // 0x005e67a8: beq $v1, $a1, 0x5e6808
    s0 = a0;                                                    // 0x005e67ac: move $s0, $a0
    if (v1 == 0) goto label_0x5e67c0;                           // 0x005e67b0: beqz $v1, 0x5e67c0
    /* nop */                                                   // 0x005e67b4: nop 
    goto label_0x5e6878;                                        // 0x005e67b8: b 0x5e6878
    ra = *(int64_t*)((sp) + 0x10);                              // 0x005e67bc: ld $ra, 0x10($sp)
label_0x5e67c0:
    v0 = v1 + 1;                                                // 0x005e67c0: addiu $v0, $v1, 1
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x005e67c4: sb $v0, 0xa($s0)
    func_006140b0();  // 6140b0                                 // 0x005e67c8: jal 0x6140b0
    a1 = *(uint8_t*)((s0) + 0xc41);                             // 0x005e67cc: lbu $a1, 0xc41($s0)
    v0 = *(uint8_t*)((s0) + 0xb37);                             // 0x005e67d0: lbu $v0, 0xb37($s0)
    if (v0 != 0) goto label_0x5e67f4;                           // 0x005e67d4: bnez $v0, 0x5e67f4
    a0 = s0;                                                    // 0x005e67d8: move $a0, $s0
    a0 = s0;                                                    // 0x005e67dc: move $a0, $s0
    a1 = 0xb;                                                   // 0x005e67e0: addiu $a1, $zero, 0xb
    func_005e94f0();  // 5e94f0                                 // 0x005e67e4: jal 0x5e94f0
    a2 = 0;                                                     // 0x005e67e8: move $a2, $zero
    goto label_0x5e6874;                                        // 0x005e67ec: b 0x5e6874
    /* nop */                                                   // 0x005e67f0: nop 
label_0x5e67f4:
    a1 = 0xc;                                                   // 0x005e67f4: addiu $a1, $zero, 0xc
    func_005e94f0();  // 5e94f0                                 // 0x005e67f8: jal 0x5e94f0
    a2 = 0;                                                     // 0x005e67fc: move $a2, $zero
    goto label_0x5e6874;                                        // 0x005e6800: b 0x5e6874
    /* nop */                                                   // 0x005e6804: nop 
label_0x5e6808:
    v0 = 0x3f80 << 16;                                          // 0x005e6808: lui $v0, 0x3f80
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x005e680c: mtc1 $v0, $f12
    func_0055eb00();  // 55eb00                                 // 0x005e6810: jal 0x55eb00
    /* nop */                                                   // 0x005e6814: nop 
    v1 = (int64_t)v0 << 0x38;                                   // 0x005e6818: dsll32 $v1, $v0, 0x18
    v1 = (int64_t)v1 >> 0x38;                                   // 0x005e681c: dsra32 $v1, $v1, 0x18
    if (v1 <= 0) goto label_0x5e6874;                           // 0x005e6820: blez $v1, 0x5e6874
    /* nop */                                                   // 0x005e6824: nop 
    v0 = *(int16_t*)((s0) + 0x540);                             // 0x005e6828: lh $v0, 0x540($s0)
    if (v0 > 0) goto label_0x5e684c;                            // 0x005e682c: bgtz $v0, 0x5e684c
    a0 = s0;                                                    // 0x005e6830: move $a0, $s0
    a0 = s0;                                                    // 0x005e6834: move $a0, $s0
    a1 = 4;                                                     // 0x005e6838: addiu $a1, $zero, 4
    func_005e90d0();  // 5e90d0                                 // 0x005e683c: jal 0x5e90d0
    a2 = 0;                                                     // 0x005e6840: move $a2, $zero
    goto label_0x5e6874;                                        // 0x005e6844: b 0x5e6874
    /* nop */                                                   // 0x005e6848: nop 
label_0x5e684c:
    func_006144b0();  // 6144b0                                 // 0x005e684c: jal 0x6144b0
    a1 = 0x1b;                                                  // 0x005e6850: addiu $a1, $zero, 0x1b
    if (v0 == 0) goto label_0x5e686c;                           // 0x005e6854: beqz $v0, 0x5e686c
    a0 = s0;                                                    // 0x005e6858: move $a0, $s0
    func_005e8ef0();  // 5e8ef0                                 // 0x005e685c: jal 0x5e8ef0
    a0 = s0;                                                    // 0x005e6860: move $a0, $s0
    goto label_0x5e6874;                                        // 0x005e6864: b 0x5e6874
    /* nop */                                                   // 0x005e6868: nop 
label_0x5e686c:
    func_005e8d90();  // 5e8d90                                 // 0x005e686c: jal 0x5e8d90
    /* nop */                                                   // 0x005e6870: nop 
label_0x5e6874:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x005e6874: ld $ra, 0x10($sp)
label_0x5e6878:
    s0 = *(vec128_t*)(sp);                                      // 0x005e6878: lq $s0, 0($sp)
    return;                                                     // 0x005e687c: jr $ra
    sp = sp + 0x20;                                             // 0x005e6880: addiu $sp, $sp, 0x20
}