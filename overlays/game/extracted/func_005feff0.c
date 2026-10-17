void func_005feff0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x005feff0: addiu $sp, $sp, -0x20
    v1 = (int64_t)a1 << 0x38;                                   // 0x005feff4: dsll32 $v1, $a1, 0x18
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x005feff8: sd $ra, 0x10($sp)
    v1 = (int64_t)v1 >> 0x38;                                   // 0x005feffc: dsra32 $v1, $v1, 0x18
    *(vec128_t*)(sp) = s0;                                      // 0x005ff000: sq $s0, 0($sp)
    v0 = 9;                                                     // 0x005ff004: addiu $v0, $zero, 9
    if (v1 == v0) goto label_0x5ff078;                          // 0x005ff008: beq $v1, $v0, 0x5ff078
    s0 = a0;                                                    // 0x005ff00c: move $s0, $a0
    v0 = 7;                                                     // 0x005ff010: addiu $v0, $zero, 7
    if (v1 == v0) goto label_0x5ff078;                          // 0x005ff014: beq $v1, $v0, 0x5ff078
    v0 = 0xe;                                                   // 0x005ff018: addiu $v0, $zero, 0xe
    if (v1 == v0) goto label_0x5ff060;                          // 0x005ff01c: beq $v1, $v0, 0x5ff060
    /* nop */                                                   // 0x005ff020: nop 
    v0 = 6;                                                     // 0x005ff024: addiu $v0, $zero, 6
    if (v1 == v0) goto label_0x5ff060;                          // 0x005ff028: beq $v1, $v0, 0x5ff060
    v0 = 5;                                                     // 0x005ff02c: addiu $v0, $zero, 5
    if (v1 == v0) goto label_0x5ff048;                          // 0x005ff030: beq $v1, $v0, 0x5ff048
    a1 = 1;                                                     // 0x005ff034: addiu $a1, $zero, 1
    if (v1 == a1) goto label_0x5ff048;                          // 0x005ff038: beq $v1, $a1, 0x5ff048
    /* nop */                                                   // 0x005ff03c: nop 
    goto label_0x5ff0d4;                                        // 0x005ff040: b 0x5ff0d4
    v1 = *(uint8_t*)((s0) + 0xbbb);                             // 0x005ff044: lbu $v1, 0xbbb($s0)
label_0x5ff048:
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x005ff048: mtc1 $zero, $f12
    a0 = s0;                                                    // 0x005ff04c: move $a0, $s0
    func_005fea40();  // 5fea40                                 // 0x005ff050: jal 0x5fea40
    a1 = 6;                                                     // 0x005ff054: addiu $a1, $zero, 6
    goto label_0x5ff130;                                        // 0x005ff058: b 0x5ff130
    a0 = s0;                                                    // 0x005ff05c: move $a0, $s0
label_0x5ff060:
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x005ff060: mtc1 $zero, $f12
    a0 = s0;                                                    // 0x005ff064: move $a0, $s0
    func_005fea40();  // 5fea40                                 // 0x005ff068: jal 0x5fea40
    a1 = 7;                                                     // 0x005ff06c: addiu $a1, $zero, 7
    goto label_0x5ff12c;                                        // 0x005ff070: b 0x5ff12c
    /* nop */                                                   // 0x005ff074: nop 
label_0x5ff078:
    v1 = *(int16_t*)((s0) + 0x520);                             // 0x005ff078: lh $v1, 0x520($s0)
    v0 = 0xe;                                                   // 0x005ff07c: addiu $v0, $zero, 0xe
    if (v1 == v0) goto label_0x5ff090;                          // 0x005ff080: beq $v1, $v0, 0x5ff090
    v0 = 0x10;                                                  // 0x005ff084: addiu $v0, $zero, 0x10
    if (v1 != v0) goto label_0x5ff0a8;                          // 0x005ff088: bne $v1, $v0, 0x5ff0a8
    /* nop */                                                   // 0x005ff08c: nop 
label_0x5ff090:
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x005ff090: mtc1 $zero, $f12
    a0 = s0;                                                    // 0x005ff094: move $a0, $s0
    func_005fea40();  // 5fea40                                 // 0x005ff098: jal 0x5fea40
    a1 = 0xa;                                                   // 0x005ff09c: addiu $a1, $zero, 0xa
    goto label_0x5ff12c;                                        // 0x005ff0a0: b 0x5ff12c
    /* nop */                                                   // 0x005ff0a4: nop 
label_0x5ff0a8:
    v0 = 0xf;                                                   // 0x005ff0a8: addiu $v0, $zero, 0xf
    if (v1 == v0) goto label_0x5ff0bc;                          // 0x005ff0ac: beq $v1, $v0, 0x5ff0bc
    v0 = 0x11;                                                  // 0x005ff0b0: addiu $v0, $zero, 0x11
    if (v1 != v0) goto label_0x5ff12c;                          // 0x005ff0b4: bne $v1, $v0, 0x5ff12c
    /* nop */                                                   // 0x005ff0b8: nop 
label_0x5ff0bc:
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x005ff0bc: mtc1 $zero, $f12
    a0 = s0;                                                    // 0x005ff0c0: move $a0, $s0
    func_005fea40();  // 5fea40                                 // 0x005ff0c4: jal 0x5fea40
    a1 = 0xb;                                                   // 0x005ff0c8: addiu $a1, $zero, 0xb
    goto label_0x5ff12c;                                        // 0x005ff0cc: b 0x5ff12c
    /* nop */                                                   // 0x005ff0d0: nop 
label_0x5ff0d4:
    v0 = 2;                                                     // 0x005ff0d4: addiu $v0, $zero, 2
    if (v1 == v0) goto label_0x5ff120;                          // 0x005ff0d8: beq $v1, $v0, 0x5ff120
    /* nop */                                                   // 0x005ff0dc: nop 
    if (v1 == a1) goto label_0x5ff10c;                          // 0x005ff0e0: beq $v1, $a1, 0x5ff10c
    /* nop */                                                   // 0x005ff0e4: nop 
    if (v1 == 0) goto label_0x5ff0f8;                           // 0x005ff0e8: beqz $v1, 0x5ff0f8
    /* nop */                                                   // 0x005ff0ec: nop 
    goto label_0x5ff12c;                                        // 0x005ff0f0: b 0x5ff12c
    /* nop */                                                   // 0x005ff0f4: nop 
label_0x5ff0f8:
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x005ff0f8: mtc1 $zero, $f12
    func_005fea40();  // 5fea40                                 // 0x005ff0fc: jal 0x5fea40
    a1 = 0;                                                     // 0x005ff100: move $a1, $zero
    goto label_0x5ff12c;                                        // 0x005ff104: b 0x5ff12c
    /* nop */                                                   // 0x005ff108: nop 
label_0x5ff10c:
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x005ff10c: mtc1 $zero, $f12
    func_005fea40();  // 5fea40                                 // 0x005ff110: jal 0x5fea40
    a1 = 0;                                                     // 0x005ff114: move $a1, $zero
    goto label_0x5ff12c;                                        // 0x005ff118: b 0x5ff12c
    /* nop */                                                   // 0x005ff11c: nop 
label_0x5ff120:
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x005ff120: mtc1 $zero, $f12
    func_005fea40();  // 5fea40                                 // 0x005ff124: jal 0x5fea40
    /* nop */                                                   // 0x005ff128: nop 
label_0x5ff12c:
    a0 = s0;                                                    // 0x005ff12c: move $a0, $s0
label_0x5ff130:
    func_0055efb0();  // 55efb0                                 // 0x005ff130: jal 0x55efb0
    /* nop */                                                   // 0x005ff134: nop 
    ra = *(int64_t*)((sp) + 0x10);                              // 0x005ff138: ld $ra, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x005ff13c: lq $s0, 0($sp)
    return;                                                     // 0x005ff140: jr $ra
    sp = sp + 0x20;                                             // 0x005ff144: addiu $sp, $sp, 0x20
}