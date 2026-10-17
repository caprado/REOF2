void func_005cdeb0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x90;                                            // 0x005cdeb0: addiu $sp, $sp, -0x90
    v0 = 0x72 << 16;                                            // 0x005cdeb4: lui $v0, 0x72
    *(uint64_t*)((sp) + 0x70) = ra;                             // 0x005cdeb8: sd $ra, 0x70($sp)
    at = 0x31 << 16;                                            // 0x005cdebc: lui $at, 0x31
    *(vec128_t*)((sp) + 0x60) = s6;                             // 0x005cdec0: sq $s6, 0x60($sp)
    v0 = 0x0071b000;  // v0 + -0x5000                           // 0x005cdec4: addiu $v0, $v0, -0x5000
    *(vec128_t*)((sp) + 0x50) = s5;                             // 0x005cdec8: sq $s5, 0x50($sp)
    s6 = a0;                                                    // 0x005cdecc: move $s6, $a0
    *(vec128_t*)((sp) + 0x40) = s4;                             // 0x005cded0: sq $s4, 0x40($sp)
    s5 = a1;                                                    // 0x005cded4: move $s5, $a1
    *(vec128_t*)((sp) + 0x30) = s3;                             // 0x005cded8: sq $s3, 0x30($sp)
    s4 = a2;                                                    // 0x005cdedc: move $s4, $a2
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x005cdee0: sq $s2, 0x20($sp)
    s3 = a3;                                                    // 0x005cdee4: move $s3, $a3
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x005cdee8: sq $s1, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x005cdeec: sq $s0, 0($sp)
    s1 = (int64_t)a0 << 0x38;                                   // 0x005cdef0: dsll32 $s1, $a0, 0x18
    v1 = g_003137ba;  // Global at 0x003137ba                   // 0x005cdef4: lhu $v1, 0x37ba($at)
    s0 = (int64_t)a1 << 0x38;                                   // 0x005cdef8: dsll32 $s0, $a1, 0x18
    s0 = (int64_t)s0 >> 0x38;                                   // 0x005cdefc: dsra32 $s0, $s0, 0x18
    s1 = (int64_t)s1 >> 0x38;                                   // 0x005cdf00: dsra32 $s1, $s1, 0x18
    v1 = v1 << 2;                                               // 0x005cdf04: sll $v1, $v1, 2
    v0 = v0 + v1;                                               // 0x005cdf08: addu $v0, $v0, $v1
    s2 = *(int32_t*)(v0);                                       // 0x005cdf0c: lw $s2, 0($v0)
    if (s1 != s0) goto label_0x5cdf20;                          // 0x005cdf10: bne $s1, $s0, 0x5cdf20
    *(uint32_t*)((sp) + 0x8c) = 0;                              // 0x005cdf14: sw $zero, 0x8c($sp)
    goto label_0x5ce004;                                        // 0x005cdf18: b 0x5ce004
    v0 = -1;                                                    // 0x005cdf1c: addiu $v0, $zero, -1
label_0x5cdf20:
    func_005ce170();  // 5ce170                                 // 0x005cdf20: jal 0x5ce170
    a1 = s2;                                                    // 0x005cdf24: move $a1, $s2
    if (v0 == 0) goto label_0x5cdf6c;                           // 0x005cdf28: beqz $v0, 0x5cdf6c
    a0 = s6;                                                    // 0x005cdf2c: move $a0, $s6
    goto label_0x5cdf5c;                                        // 0x005cdf30: b 0x5cdf5c
    v1 = -1;                                                    // 0x005cdf34: addiu $v1, $zero, -1
label_0x5cdf38:
    if (s0 != a0) goto label_0x5cdf58;                          // 0x005cdf38: bne $s0, $a0, 0x5cdf58
    /* nop */                                                   // 0x005cdf3c: nop 
    v1 = *(int8_t*)((v0) + 2);                                  // 0x005cdf40: lb $v1, 2($v0)
    *(uint8_t*)(s4) = v1;                                       // 0x005cdf44: sb $v1, 0($s4)
    v0 = *(int8_t*)((v0) + 1);                                  // 0x005cdf48: lb $v0, 1($v0)
    *(uint8_t*)(s3) = v0;                                       // 0x005cdf4c: sb $v0, 0($s3)
    goto label_0x5ce004;                                        // 0x005cdf50: b 0x5ce004
    v0 = s5;                                                    // 0x005cdf54: move $v0, $s5
label_0x5cdf58:
    v0 = v0 + 3;                                                // 0x005cdf58: addiu $v0, $v0, 3
label_0x5cdf5c:
    a0 = *(int8_t*)(v0);                                        // 0x005cdf5c: lb $a0, 0($v0)
    if (a0 != v1) goto label_0x5cdf38;                          // 0x005cdf60: bne $a0, $v1, 0x5cdf38
    /* nop */                                                   // 0x005cdf64: nop 
    a0 = s6;                                                    // 0x005cdf68: move $a0, $s6
label_0x5cdf6c:
    a1 = s5;                                                    // 0x005cdf6c: move $a1, $s5
    a2 = s2;                                                    // 0x005cdf70: move $a2, $s2
    a3 = 0;                                                     // 0x005cdf74: move $a3, $zero
    func_005ce030();  // 5ce030                                 // 0x005cdf78: jal 0x5ce030
    t0 = sp + 0x8c;                                             // 0x005cdf7c: addiu $t0, $sp, 0x8c
    v1 = *(int32_t*)((sp) + 0x8c);                              // 0x005cdf80: lw $v1, 0x8c($sp)
    s0 = (int64_t)v0 << 0x38;                                   // 0x005cdf84: dsll32 $s0, $v0, 0x18
    v0 = 0x72 << 16;                                            // 0x005cdf88: lui $v0, 0x72
    s0 = (int64_t)s0 >> 0x38;                                   // 0x005cdf8c: dsra32 $s0, $s0, 0x18
    at = 0x31 << 16;                                            // 0x005cdf90: lui $at, 0x31
    v0 = 0x0071b000;  // v0 + -0x5000                           // 0x005cdf94: addiu $v0, $v0, -0x5000
    v1 = v1 + -1;                                               // 0x005cdf98: addiu $v1, $v1, -1
    *(uint8_t*)(s4) = v1;                                       // 0x005cdf9c: sb $v1, 0($s4)
    v1 = g_003137ba;  // Global at 0x003137ba                   // 0x005cdfa0: lhu $v1, 0x37ba($at)
    v1 = v1 << 2;                                               // 0x005cdfa4: sll $v1, $v1, 2
    v0 = v0 + v1;                                               // 0x005cdfa8: addu $v0, $v0, $v1
    a1 = *(int32_t*)(v0);                                       // 0x005cdfac: lw $a1, 0($v0)
    func_005ce170();  // 5ce170                                 // 0x005cdfb0: jal 0x5ce170
    a0 = s0;                                                    // 0x005cdfb4: move $a0, $s0
    if (v0 == 0) goto label_0x5ce000;                           // 0x005cdfb8: beqz $v0, 0x5ce000
    v1 = -1;                                                    // 0x005cdfbc: addiu $v1, $zero, -1
    goto label_0x5cdff8;                                        // 0x005cdfc0: b 0x5cdff8
    a0 = *(int8_t*)(v0);                                        // 0x005cdfc4: lb $a0, 0($v0)
label_0x5cdfc8:
    if (a0 != s1) goto label_0x5cdff0;                          // 0x005cdfc8: bne $a0, $s1, 0x5cdff0
    /* nop */                                                   // 0x005cdfcc: nop 
    a1 = *(int8_t*)((v0) + 2);                                  // 0x005cdfd0: lb $a1, 2($v0)
    a0 = *(int8_t*)(s4);                                        // 0x005cdfd4: lb $a0, 0($s4)
    if (a1 != a0) goto label_0x5cdff0;                          // 0x005cdfd8: bne $a1, $a0, 0x5cdff0
    /* nop */                                                   // 0x005cdfdc: nop 
    v0 = *(int8_t*)((v0) + 1);                                  // 0x005cdfe0: lb $v0, 1($v0)
    *(uint8_t*)(s3) = v0;                                       // 0x005cdfe4: sb $v0, 0($s3)
    goto label_0x5ce004;                                        // 0x005cdfe8: b 0x5ce004
    v0 = s0;                                                    // 0x005cdfec: move $v0, $s0
label_0x5cdff0:
    v0 = v0 + 3;                                                // 0x005cdff0: addiu $v0, $v0, 3
    a0 = *(int8_t*)(v0);                                        // 0x005cdff4: lb $a0, 0($v0)
label_0x5cdff8:
    if (a0 != v1) goto label_0x5cdfc8;                          // 0x005cdff8: bne $a0, $v1, 0x5cdfc8
    /* nop */                                                   // 0x005cdffc: nop 
label_0x5ce000:
    v0 = -1;                                                    // 0x005ce000: addiu $v0, $zero, -1
label_0x5ce004:
    ra = *(int64_t*)((sp) + 0x70);                              // 0x005ce004: ld $ra, 0x70($sp)
    s6 = *(vec128_t*)((sp) + 0x60);                             // 0x005ce008: lq $s6, 0x60($sp)
    s5 = *(vec128_t*)((sp) + 0x50);                             // 0x005ce00c: lq $s5, 0x50($sp)
    s4 = *(vec128_t*)((sp) + 0x40);                             // 0x005ce010: lq $s4, 0x40($sp)
    s3 = *(vec128_t*)((sp) + 0x30);                             // 0x005ce014: lq $s3, 0x30($sp)
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x005ce018: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x005ce01c: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x005ce020: lq $s0, 0($sp)
    return;                                                     // 0x005ce024: jr $ra
    sp = sp + 0x90;                                             // 0x005ce028: addiu $sp, $sp, 0x90
}