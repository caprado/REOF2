void func_006cfcc0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x006cfcc0: addiu $sp, $sp, -0x20
    v1 = 2;                                                     // 0x006cfcc4: addiu $v1, $zero, 2
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x006cfcc8: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x006cfccc: sq $s0, 0($sp)
    a1 = *(uint8_t*)((a0) + 0x115);                             // 0x006cfcd0: lbu $a1, 0x115($a0)
    a1 = a1 | 1;                                                // 0x006cfcd4: ori $a1, $a1, 1
    *(uint8_t*)((a0) + 0x115) = a1;                             // 0x006cfcd8: sb $a1, 0x115($a0)
    a2 = *(uint8_t*)((a0) + 0xa);                               // 0x006cfcdc: lbu $a2, 0xa($a0)
    if (a2 == v1) goto label_0x6cfd9c;                          // 0x006cfce0: beq $a2, $v1, 0x6cfd9c
    s0 = a0;                                                    // 0x006cfce4: move $s0, $a0
    a1 = 1;                                                     // 0x006cfce8: addiu $a1, $zero, 1
    if (a2 == a1) goto label_0x6cfd58;                          // 0x006cfcec: beq $a2, $a1, 0x6cfd58
    /* nop */                                                   // 0x006cfcf0: nop 
    if (a2 == 0) goto label_0x6cfd34;                           // 0x006cfcf4: beqz $a2, 0x6cfd34
    v1 = 0xff;                                                  // 0x006cfcf8: addiu $v1, $zero, 0xff
    if (a2 == v1) goto label_0x6cfd0c;                          // 0x006cfcfc: beq $a2, $v1, 0x6cfd0c
    /* nop */                                                   // 0x006cfd00: nop 
    goto label_0x6cfdec;                                        // 0x006cfd04: b 0x6cfdec
    ra = *(int64_t*)((sp) + 0x10);                              // 0x006cfd08: ld $ra, 0x10($sp)
label_0x6cfd0c:
    v0 = 0x4120 << 16;                                          // 0x006cfd0c: lui $v0, 0x4120
    *(uint8_t*)((s0) + 0xa) = a1;                               // 0x006cfd10: sb $a1, 0xa($s0)
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x006cfd14: mtc1 $zero, $f12
    a1 = 7;                                                     // 0x006cfd18: addiu $a1, $zero, 7
    FPU_F13 = v0;  // move to FPU (bit copy)                    // 0x006cfd1c: mtc1 $v0, $f13
    func_006d4870();  // 6d4870                                 // 0x006cfd20: jal 0x6d4870
    a2 = 0;                                                     // 0x006cfd24: move $a2, $zero
    v1 = 0x3c;                                                  // 0x006cfd28: addiu $v1, $zero, 0x3c
    goto label_0x6cfde8;                                        // 0x006cfd2c: b 0x6cfde8
    *(uint8_t*)((s0) + 0xc54) = v1;                             // 0x006cfd30: sb $v1, 0xc54($s0)
label_0x6cfd34:
    v0 = 0x4120 << 16;                                          // 0x006cfd34: lui $v0, 0x4120
    *(uint8_t*)((s0) + 0xa) = a1;                               // 0x006cfd38: sb $a1, 0xa($s0)
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x006cfd3c: mtc1 $zero, $f12
    a1 = 7;                                                     // 0x006cfd40: addiu $a1, $zero, 7
    FPU_F13 = v0;  // move to FPU (bit copy)                    // 0x006cfd44: mtc1 $v0, $f13
    func_006d4870();  // 6d4870                                 // 0x006cfd48: jal 0x6d4870
    a2 = 0;                                                     // 0x006cfd4c: move $a2, $zero
    goto label_0x6cfde8;                                        // 0x006cfd50: b 0x6cfde8
    /* nop */                                                   // 0x006cfd54: nop 
label_0x6cfd58:
    v0 = 0x3f80 << 16;                                          // 0x006cfd58: lui $v0, 0x3f80
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x006cfd5c: mtc1 $v0, $f12
    func_0055eb00();  // 55eb00                                 // 0x006cfd60: jal 0x55eb00
    /* nop */                                                   // 0x006cfd64: nop 
    if (v0 == 0) goto label_0x6cfde8;                           // 0x006cfd68: beqz $v0, 0x6cfde8
    /* nop */                                                   // 0x006cfd6c: nop 
    v1 = *(uint8_t*)((s0) + 0xa);                               // 0x006cfd70: lbu $v1, 0xa($s0)
    a0 = 2;                                                     // 0x006cfd74: addiu $a0, $zero, 2
    v1 = v1 + 1;                                                // 0x006cfd78: addiu $v1, $v1, 1
    *(uint8_t*)((s0) + 0xa) = v1;                               // 0x006cfd7c: sb $v1, 0xa($s0)
    v1 = g_0024b1d0;  // Global at 0x0024b1d0 (gp-0x5f20)       // 0x006cfd80: lbu $v1, -0x5f20($gp)
    lo = a0 / v1; hi = a0 % v1;                                 // 0x006cfd84: div $zero, $a0, $v1
    /* nop */                                                   // 0x006cfd88: nop 
    /* nop */                                                   // 0x006cfd8c: nop 
    v1 = lo;                                                    // 0x006cfd90: mflo $v1
    goto label_0x6cfde8;                                        // 0x006cfd94: b 0x6cfde8
    *(uint16_t*)((s0) + 0xc) = v1;                              // 0x006cfd98: sh $v1, 0xc($s0)
label_0x6cfd9c:
    v0 = 0x3f80 << 16;                                          // 0x006cfd9c: lui $v0, 0x3f80
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x006cfda0: mtc1 $v0, $f12
    func_0055eb00();  // 55eb00                                 // 0x006cfda4: jal 0x55eb00
    /* nop */                                                   // 0x006cfda8: nop 
    v1 = *(int16_t*)((s0) + 0xc);                               // 0x006cfdac: lh $v1, 0xc($s0)
    v1 = v1 + -1;                                               // 0x006cfdb0: addiu $v1, $v1, -1
    *(uint16_t*)((s0) + 0xc) = v1;                              // 0x006cfdb4: sh $v1, 0xc($s0)
    v1 = (int64_t)v1 << 0x30;                                   // 0x006cfdb8: dsll32 $v1, $v1, 0x10
    v1 = (int64_t)v1 >> 0x30;                                   // 0x006cfdbc: dsra32 $v1, $v1, 0x10
    if (v1 > 0) goto label_0x6cfde8;                            // 0x006cfdc0: bgtz $v1, 0x6cfde8
    a0 = 5;                                                     // 0x006cfdc4: addiu $a0, $zero, 5
    v1 = -0x8000;                                               // 0x006cfdc8: addiu $v1, $zero, -0x8000
    *(uint8_t*)((s0) + 8) = a0;                                 // 0x006cfdcc: sb $a0, 8($s0)
    *(uint8_t*)((s0) + 9) = 0;                                  // 0x006cfdd0: sb $zero, 9($s0)
    *(uint8_t*)((s0) + 0xa) = 0;                                // 0x006cfdd4: sb $zero, 0xa($s0)
    *(uint8_t*)((s0) + 0xb) = 0;                                // 0x006cfdd8: sb $zero, 0xb($s0)
    a0 = *(int16_t*)((s0) + 0x92);                              // 0x006cfddc: lh $a0, 0x92($s0)
    v1 = a0 ^ v1;                                               // 0x006cfde0: xor $v1, $a0, $v1
    *(uint16_t*)((s0) + 0x92) = v1;                             // 0x006cfde4: sh $v1, 0x92($s0)
label_0x6cfde8:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x006cfde8: ld $ra, 0x10($sp)
label_0x6cfdec:
    s0 = *(vec128_t*)(sp);                                      // 0x006cfdec: lq $s0, 0($sp)
    return;                                                     // 0x006cfdf0: jr $ra
    sp = sp + 0x20;                                             // 0x006cfdf4: addiu $sp, $sp, 0x20
}