void func_005db040() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x005db040: addiu $sp, $sp, -0x20
    v0 = 0xb;                                                   // 0x005db044: addiu $v0, $zero, 0xb
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x005db048: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x005db04c: sq $s0, 0($sp)
    v1 = *(uint8_t*)((a0) + 0xa);                               // 0x005db050: lbu $v1, 0xa($a0)
    if (v1 == v0) goto label_0x5db128;                          // 0x005db054: beq $v1, $v0, 0x5db128
    s0 = a0;                                                    // 0x005db058: move $s0, $a0
    v0 = 0xa;                                                   // 0x005db05c: addiu $v0, $zero, 0xa
    if (v1 == v0) goto label_0x5db110;                          // 0x005db060: beq $v1, $v0, 0x5db110
    v0 = v1 + 1;                                                // 0x005db064: addiu $v0, $v1, 1
    v0 = 1;                                                     // 0x005db068: addiu $v0, $zero, 1
    if (v1 == v0) goto label_0x5db0a4;                          // 0x005db06c: beq $v1, $v0, 0x5db0a4
    v0 = 0x3f80 << 16;                                          // 0x005db070: lui $v0, 0x3f80
    if (v1 == 0) goto label_0x5db084;                           // 0x005db074: beqz $v1, 0x5db084
    v0 = v1 + 1;                                                // 0x005db078: addiu $v0, $v1, 1
    goto label_0x5db150;                                        // 0x005db07c: b 0x5db150
    a0 = s0;                                                    // 0x005db080: move $a0, $s0
label_0x5db084:
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x005db084: sb $v0, 0xa($s0)
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x005db088: mtc1 $zero, $f12
    func_005decc0();  // 5decc0                                 // 0x005db08c: jal 0x5decc0
    a1 = *(uint8_t*)((s0) + 0xb);                               // 0x005db090: lbu $a1, 0xb($s0)
    func_0055efb0();  // 55efb0                                 // 0x005db094: jal 0x55efb0
    a0 = s0;                                                    // 0x005db098: move $a0, $s0
    goto label_0x5db14c;                                        // 0x005db09c: b 0x5db14c
    /* nop */                                                   // 0x005db0a0: nop 
label_0x5db0a4:
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x005db0a4: mtc1 $v0, $f12
    func_0055eb00();  // 55eb00                                 // 0x005db0a8: jal 0x55eb00
    /* nop */                                                   // 0x005db0ac: nop 
    v1 = (int64_t)v0 << 0x38;                                   // 0x005db0b0: dsll32 $v1, $v0, 0x18
    v1 = (int64_t)v1 >> 0x38;                                   // 0x005db0b4: dsra32 $v1, $v1, 0x18
    v0 = 2;                                                     // 0x005db0b8: addiu $v0, $zero, 2
    if (v1 != v0) goto label_0x5db0f0;                          // 0x005db0bc: bne $v1, $v0, 0x5db0f0
    a0 = s0;                                                    // 0x005db0c0: move $a0, $s0
    v0 = *(int16_t*)((s0) + 0xe);                               // 0x005db0c4: lh $v0, 0xe($s0)
    v0 = v0 + -1;                                               // 0x005db0c8: addiu $v0, $v0, -1
    *(uint16_t*)((s0) + 0xe) = v0;                              // 0x005db0cc: sh $v0, 0xe($s0)
    v0 = (int64_t)v0 << 0x30;                                   // 0x005db0d0: dsll32 $v0, $v0, 0x10
    v0 = (int64_t)v0 >> 0x30;                                   // 0x005db0d4: dsra32 $v0, $v0, 0x10
    if (v0 > 0) goto label_0x5db14c;                            // 0x005db0d8: bgtz $v0, 0x5db14c
    a0 = s0;                                                    // 0x005db0dc: move $a0, $s0
    func_005ddf60();  // 5ddf60                                 // 0x005db0e0: jal 0x5ddf60
    /* nop */                                                   // 0x005db0e4: nop 
    goto label_0x5db14c;                                        // 0x005db0e8: b 0x5db14c
    /* nop */                                                   // 0x005db0ec: nop 
label_0x5db0f0:
    func_00612150();  // 612150                                 // 0x005db0f0: jal 0x612150
    a1 = 0xfa;                                                  // 0x005db0f4: addiu $a1, $zero, 0xfa
    if (v0 == 0) goto label_0x5db14c;                           // 0x005db0f8: beqz $v0, 0x5db14c
    a0 = s0;                                                    // 0x005db0fc: move $a0, $s0
    func_005de040();  // 5de040                                 // 0x005db100: jal 0x5de040
    /* nop */                                                   // 0x005db104: nop 
    goto label_0x5db14c;                                        // 0x005db108: b 0x5db14c
    /* nop */                                                   // 0x005db10c: nop 
label_0x5db110:
    a1 = 0xe;                                                   // 0x005db110: addiu $a1, $zero, 0xe
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x005db114: mtc1 $zero, $f12
    func_005decc0();  // 5decc0                                 // 0x005db118: jal 0x5decc0
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x005db11c: sb $v0, 0xa($s0)
    goto label_0x5db14c;                                        // 0x005db120: b 0x5db14c
    /* nop */                                                   // 0x005db124: nop 
label_0x5db128:
    v0 = 0x3f80 << 16;                                          // 0x005db128: lui $v0, 0x3f80
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x005db12c: mtc1 $v0, $f12
    func_0055eb00();  // 55eb00                                 // 0x005db130: jal 0x55eb00
    /* nop */                                                   // 0x005db134: nop 
    v0 = (int64_t)v0 << 0x38;                                   // 0x005db138: dsll32 $v0, $v0, 0x18
    v0 = (int64_t)v0 >> 0x38;                                   // 0x005db13c: dsra32 $v0, $v0, 0x18
    if (v0 <= 0) goto label_0x5db14c;                           // 0x005db140: blez $v0, 0x5db14c
    /* nop */                                                   // 0x005db144: nop 
    *(uint8_t*)((s0) + 0xa) = 0;                                // 0x005db148: sb $zero, 0xa($s0)
label_0x5db14c:
    a0 = s0;                                                    // 0x005db14c: move $a0, $s0
label_0x5db150:
    func_005df250();  // 5df250                                 // 0x005db150: jal 0x5df250
    a1 = 0;                                                     // 0x005db154: move $a1, $zero
    ra = *(int64_t*)((sp) + 0x10);                              // 0x005db158: ld $ra, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x005db15c: lq $s0, 0($sp)
    return;                                                     // 0x005db160: jr $ra
    sp = sp + 0x20;                                             // 0x005db164: addiu $sp, $sp, 0x20
}