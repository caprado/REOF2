void func_007e98e0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x007e98e0: addiu $sp, $sp, -0x30
    a1 = 0x7f << 16;                                            // 0x007e98e4: lui $a1, 0x7f
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x007e98e8: sd $ra, 0x20($sp)
    at = 0x31 << 16;                                            // 0x007e98ec: lui $at, 0x31
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x007e98f0: sq $s1, 0x10($sp)
    a1 = 0x007f1e30;  // a1 + 0x1e30                            // 0x007e98f4: addiu $a1, $a1, 0x1e30
    *(vec128_t*)(sp) = s0;                                      // 0x007e98f8: sq $s0, 0($sp)
    a2 = 0;                                                     // 0x007e98fc: move $a2, $zero
    a0 = g_003137ba;  // Global at 0x003137ba                   // 0x007e9900: lhu $a0, 0x37ba($at)
    s0 = 0;                                                     // 0x007e9904: move $s0, $zero
    goto label_0x7e9924;                                        // 0x007e9908: b 0x7e9924
    v0 = -1;                                                    // 0x007e990c: addiu $v0, $zero, -1
label_0x7e9910:
    if (v1 != a0) goto label_0x7e9920;                          // 0x007e9910: bne $v1, $a0, 0x7e9920
    /* nop */                                                   // 0x007e9914: nop 
    goto label_0x7e9930;                                        // 0x007e9918: b 0x7e9930
    a2 = *(int32_t*)((a1) + 4);                                 // 0x007e991c: lw $a2, 4($a1)
label_0x7e9920:
    a1 = a1 + 8;                                                // 0x007e9920: addiu $a1, $a1, 8
label_0x7e9924:
    v1 = *(int32_t*)(a1);                                       // 0x007e9924: lw $v1, 0($a1)
    if (v1 != v0) goto label_0x7e9910;                          // 0x007e9928: bne $v1, $v0, 0x7e9910
    /* nop */                                                   // 0x007e992c: nop 
label_0x7e9930:
    if (a2 == 0) goto label_0x7e9980;                           // 0x007e9930: beqz $a2, 0x7e9980
    s1 = 0;                                                     // 0x007e9934: move $s1, $zero
    at = 0x31 << 16;                                            // 0x007e9938: lui $at, 0x31
    a1 = g_003137bc;  // Global at 0x003137bc                   // 0x007e993c: lhu $a1, 0x37bc($at)
    at = 0x31 << 16;                                            // 0x007e9940: lui $at, 0x31
    a0 = g_003137be;  // Global at 0x003137be                   // 0x007e9944: lhu $a0, 0x37be($at)
    goto label_0x7e9970;                                        // 0x007e9948: b 0x7e9970
    v0 = 0xff;                                                  // 0x007e994c: addiu $v0, $zero, 0xff
label_0x7e9950:
    if (v1 != a1) goto label_0x7e996c;                          // 0x007e9950: bne $v1, $a1, 0x7e996c
    /* nop */                                                   // 0x007e9954: nop 
    v1 = *(uint8_t*)((a2) + 1);                                 // 0x007e9958: lbu $v1, 1($a2)
    if (v1 != a0) goto label_0x7e996c;                          // 0x007e995c: bne $v1, $a0, 0x7e996c
    /* nop */                                                   // 0x007e9960: nop 
    goto label_0x7e997c;                                        // 0x007e9964: b 0x7e997c
    s0 = *(uint8_t*)((a2) + 2);                                 // 0x007e9968: lbu $s0, 2($a2)
label_0x7e996c:
    a2 = a2 + 7;                                                // 0x007e996c: addiu $a2, $a2, 7
label_0x7e9970:
    v1 = *(uint8_t*)(a2);                                       // 0x007e9970: lbu $v1, 0($a2)
    if (v1 != v0) goto label_0x7e9950;                          // 0x007e9974: bne $v1, $v0, 0x7e9950
    /* nop */                                                   // 0x007e9978: nop 
label_0x7e997c:
    s1 = 0;                                                     // 0x007e997c: move $s1, $zero
label_0x7e9980:
    v1 = s1 << 4;                                               // 0x007e9980: sll $v1, $s1, 4
label_0x7e9984:
    v0 = 0x48 << 16;                                            // 0x007e9984: lui $v0, 0x48
    v1 = v1 + s1;                                               // 0x007e9988: addu $v1, $v1, $s1
    v0 = 0x0047bd30;  // v0 + -0x42d0                           // 0x007e998c: addiu $v0, $v0, -0x42d0
    v1 = v1 << 8;                                               // 0x007e9990: sll $v1, $v1, 8
    a1 = s0;                                                    // 0x007e9994: move $a1, $s0
    func_007e97d0();  // 7e97d0                                 // 0x007e9998: jal 0x7e97d0
    a0 = v0 + v1;                                               // 0x007e999c: addu $a0, $v0, $v1
    s1 = s1 + 1;                                                // 0x007e99a0: addiu $s1, $s1, 1
    v1 = ((unsigned)s1 < (unsigned)3) ? 1 : 0;                  // 0x007e99a4: sltiu $v1, $s1, 3
    if (v1 != 0) goto label_0x7e9984;                           // 0x007e99a8: bnez $v1, 0x7e9984
    v1 = s1 << 4;                                               // 0x007e99ac: sll $v1, $s1, 4
    ra = *(int64_t*)((sp) + 0x20);                              // 0x007e99b0: ld $ra, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x007e99b4: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x007e99b8: lq $s0, 0($sp)
    return;                                                     // 0x007e99bc: jr $ra
    sp = sp + 0x30;                                             // 0x007e99c0: addiu $sp, $sp, 0x30
}