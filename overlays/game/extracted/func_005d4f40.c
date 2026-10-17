void func_005d4f40() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x005d4f40: addiu $sp, $sp, -0x20
    v1 = 2;                                                     // 0x005d4f44: addiu $v1, $zero, 2
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x005d4f48: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x005d4f4c: sq $s0, 0($sp)
    a1 = *(uint8_t*)((a0) + 0xa);                               // 0x005d4f50: lbu $a1, 0xa($a0)
    if (a1 == v1) goto label_0x5d5064;                          // 0x005d4f54: beq $a1, $v1, 0x5d5064
    s0 = a0;                                                    // 0x005d4f58: move $s0, $a0
    v1 = 1;                                                     // 0x005d4f5c: addiu $v1, $zero, 1
    if (a1 == v1) goto label_0x5d4fdc;                          // 0x005d4f60: beq $a1, $v1, 0x5d4fdc
    /* nop */                                                   // 0x005d4f64: nop 
    if (a1 == 0) goto label_0x5d4f78;                           // 0x005d4f68: beqz $a1, 0x5d4f78
    /* nop */                                                   // 0x005d4f6c: nop 
    goto label_0x5d5094;                                        // 0x005d4f70: b 0x5d5094
    ra = *(int64_t*)((sp) + 0x10);                              // 0x005d4f74: ld $ra, 0x10($sp)
label_0x5d4f78:
    v0 = a1 + 1;                                                // 0x005d4f78: addiu $v0, $a1, 1
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x005d4f7c: mtc1 $zero, $f12
    a1 = 0;                                                     // 0x005d4f80: move $a1, $zero
    func_005d9db0();  // 5d9db0                                 // 0x005d4f84: jal 0x5d9db0
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x005d4f88: sb $v0, 0xa($s0)
    func_0055efb0();  // 55efb0                                 // 0x005d4f8c: jal 0x55efb0
    a0 = s0;                                                    // 0x005d4f90: move $a0, $s0
    a0 = *(uint8_t*)((s0) + 4);                                 // 0x005d4f94: lbu $a0, 4($s0)
    v1 = 4;                                                     // 0x005d4f98: addiu $v1, $zero, 4
    if (a0 != v1) goto label_0x5d4fa8;                          // 0x005d4f9c: bne $a0, $v1, 0x5d4fa8
    v1 = 2;                                                     // 0x005d4fa0: addiu $v1, $zero, 2
    *(uint8_t*)((s0) + 0xa) = v1;                               // 0x005d4fa4: sb $v1, 0xa($s0)
label_0x5d4fa8:
    v1 = *(uint8_t*)((s0) + 0xbfc);                             // 0x005d4fa8: lbu $v1, 0xbfc($s0)
    if (v1 != 0) goto label_0x5d4fd4;                           // 0x005d4fac: bnez $v1, 0x5d4fd4
    /* nop */                                                   // 0x005d4fb0: nop 
    v1 = g_0024b1d0;  // Global at 0x0024b1d0 (gp-0x5f20)       // 0x005d4fb4: lbu $v1, -0x5f20($gp)
    a0 = 0x3c;                                                  // 0x005d4fb8: addiu $a0, $zero, 0x3c
    lo = a0 / v1; hi = a0 % v1;                                 // 0x005d4fbc: div $zero, $a0, $v1
    /* nop */                                                   // 0x005d4fc0: nop 
    /* nop */                                                   // 0x005d4fc4: nop 
    v1 = lo;                                                    // 0x005d4fc8: mflo $v1
    goto label_0x5d5090;                                        // 0x005d4fcc: b 0x5d5090
    *(uint16_t*)((s0) + 0xc) = v1;                              // 0x005d4fd0: sh $v1, 0xc($s0)
label_0x5d4fd4:
    goto label_0x5d5090;                                        // 0x005d4fd4: b 0x5d5090
    *(uint16_t*)((s0) + 0xc) = 0;                               // 0x005d4fd8: sh $zero, 0xc($s0)
label_0x5d4fdc:
    v0 = 0x3f80 << 16;                                          // 0x005d4fdc: lui $v0, 0x3f80
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x005d4fe0: mtc1 $v0, $f12
    func_0055eb00();  // 55eb00                                 // 0x005d4fe4: jal 0x55eb00
    /* nop */                                                   // 0x005d4fe8: nop 
    a0 = (int64_t)v0 << 0x38;                                   // 0x005d4fec: dsll32 $a0, $v0, 0x18
    v1 = 2;                                                     // 0x005d4ff0: addiu $v1, $zero, 2
    a0 = (int64_t)a0 >> 0x38;                                   // 0x005d4ff4: dsra32 $a0, $a0, 0x18
    if (a0 != v1) goto label_0x5d502c;                          // 0x005d4ff8: bne $a0, $v1, 0x5d502c
    /* nop */                                                   // 0x005d4ffc: nop 
    v1 = *(int16_t*)((s0) + 0xe);                               // 0x005d5000: lh $v1, 0xe($s0)
    v1 = v1 + -1;                                               // 0x005d5004: addiu $v1, $v1, -1
    *(uint16_t*)((s0) + 0xe) = v1;                              // 0x005d5008: sh $v1, 0xe($s0)
    v1 = (int64_t)v1 << 0x30;                                   // 0x005d500c: dsll32 $v1, $v1, 0x10
    v1 = (int64_t)v1 >> 0x30;                                   // 0x005d5010: dsra32 $v1, $v1, 0x10
    if (v1 > 0) goto label_0x5d5090;                            // 0x005d5014: bgtz $v1, 0x5d5090
    a0 = s0;                                                    // 0x005d5018: move $a0, $s0
    func_005d8c20();  // 5d8c20                                 // 0x005d501c: jal 0x5d8c20
    /* nop */                                                   // 0x005d5020: nop 
    goto label_0x5d5090;                                        // 0x005d5024: b 0x5d5090
    /* nop */                                                   // 0x005d5028: nop 
label_0x5d502c:
    v1 = *(int16_t*)((s0) + 0xc);                               // 0x005d502c: lh $v1, 0xc($s0)
    if (v1 <= 0) goto label_0x5d5044;                           // 0x005d5030: blez $v1, 0x5d5044
    a0 = s0;                                                    // 0x005d5034: move $a0, $s0
    v1 = v1 + -1;                                               // 0x005d5038: addiu $v1, $v1, -1
    goto label_0x5d5090;                                        // 0x005d503c: b 0x5d5090
    *(uint16_t*)((s0) + 0xc) = v1;                              // 0x005d5040: sh $v1, 0xc($s0)
label_0x5d5044:
    func_00612150();  // 612150                                 // 0x005d5044: jal 0x612150
    a1 = 0xfa;                                                  // 0x005d5048: addiu $a1, $zero, 0xfa
    if (v0 == 0) goto label_0x5d5090;                           // 0x005d504c: beqz $v0, 0x5d5090
    a0 = s0;                                                    // 0x005d5050: move $a0, $s0
    func_005d8cf0();  // 5d8cf0                                 // 0x005d5054: jal 0x5d8cf0
    /* nop */                                                   // 0x005d5058: nop 
    goto label_0x5d5090;                                        // 0x005d505c: b 0x5d5090
    /* nop */                                                   // 0x005d5060: nop 
label_0x5d5064:
    v0 = 0x3f80 << 16;                                          // 0x005d5064: lui $v0, 0x3f80
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x005d5068: mtc1 $v0, $f12
    func_0055eb00();  // 55eb00                                 // 0x005d506c: jal 0x55eb00
    /* nop */                                                   // 0x005d5070: nop 
    v1 = (int64_t)v0 << 0x38;                                   // 0x005d5074: dsll32 $v1, $v0, 0x18
    v1 = (int64_t)v1 >> 0x38;                                   // 0x005d5078: dsra32 $v1, $v1, 0x18
    if (v1 <= 0) goto label_0x5d5090;                           // 0x005d507c: blez $v1, 0x5d5090
    a0 = s0;                                                    // 0x005d5080: move $a0, $s0
    a1 = 2;                                                     // 0x005d5084: addiu $a1, $zero, 2
    func_005d9860();  // 5d9860                                 // 0x005d5088: jal 0x5d9860
    a2 = 4;                                                     // 0x005d508c: addiu $a2, $zero, 4
label_0x5d5090:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x005d5090: ld $ra, 0x10($sp)
label_0x5d5094:
    s0 = *(vec128_t*)(sp);                                      // 0x005d5094: lq $s0, 0($sp)
    return;                                                     // 0x005d5098: jr $ra
    sp = sp + 0x20;                                             // 0x005d509c: addiu $sp, $sp, 0x20
}