void func_005c85c0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x005c85c0: addiu $sp, $sp, -0x20
    v0 = 1;                                                     // 0x005c85c4: addiu $v0, $zero, 1
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x005c85c8: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x005c85cc: sq $s0, 0($sp)
    v1 = *(int8_t*)((a0) + 1);                                  // 0x005c85d0: lb $v1, 1($a0)
    if (v1 == v0) goto label_0x5c8634;                          // 0x005c85d4: beq $v1, $v0, 0x5c8634
    s0 = a0;                                                    // 0x005c85d8: move $s0, $a0
    if (v1 == 0) goto label_0x5c85ec;                           // 0x005c85dc: beqz $v1, 0x5c85ec
    /* nop */                                                   // 0x005c85e0: nop 
    goto label_0x5c8678;                                        // 0x005c85e4: b 0x5c8678
    v0 = -2;                                                    // 0x005c85e8: addiu $v0, $zero, -2
label_0x5c85ec:
    v0 = *(int8_t*)((s0) + 5);                                  // 0x005c85ec: lb $v0, 5($s0)
    v0 = (v0 < 2) ? 1 : 0;                                      // 0x005c85f0: slti $v0, $v0, 2
    if (v0 != 0) goto label_0x5c8604;                           // 0x005c85f4: bnez $v0, 0x5c8604
    at = 0x31 << 16;                                            // 0x005c85f8: lui $at, 0x31
    goto label_0x5c8678;                                        // 0x005c85fc: b 0x5c8678
    v0 = -0xf;                                                  // 0x005c8600: addiu $v0, $zero, -0xf
label_0x5c8604:
    v0 = g_0031608c;  // Global at 0x0031608c                   // 0x005c8604: lw $v0, 0x608c($at)
    if (v0 != 0) goto label_0x5c8674;                           // 0x005c8608: bnez $v0, 0x5c8674
    v0 = v1 + 1;                                                // 0x005c860c: addiu $v0, $v1, 1
    a0 = 0;                                                     // 0x005c8610: move $a0, $zero
    func_001bfb20();  // 1bfb20                                 // 0x005c8614: jal 0x1bfb20
    *(uint8_t*)((s0) + 1) = v0;                                 // 0x005c8618: sb $v0, 1($s0)
    a0 = *(int8_t*)((s0) + 5);                                  // 0x005c861c: lb $a0, 5($s0)
    a1 = 0x60 << 16;                                            // 0x005c8620: lui $a1, 0x60
    a2 = 0x6b << 16;                                            // 0x005c8624: lui $a2, 0x6b
    a1 = 0x005fcf90;  // a1 + -0x3070                           // 0x005c8628: addiu $a1, $a1, -0x3070
    func_001c0a20();  // 1c0a20                                 // 0x005c862c: jal 0x1c0a20
    a2 = 0x006aa940;  // a2 + -0x56c0                           // 0x005c8630: addiu $a2, $a2, -0x56c0
label_0x5c8634:
    func_001bfb70();  // 1bfb70                                 // 0x005c8634: jal 0x1bfb70
    /* nop */                                                   // 0x005c8638: nop 
    func_001c0bc0();  // 1c0bc0                                 // 0x005c863c: jal 0x1c0bc0
    /* nop */                                                   // 0x005c8640: nop 
    v1 = -1;                                                    // 0x005c8644: addiu $v1, $zero, -1
    if (v0 == v1) goto label_0x5c8674;                          // 0x005c8648: beq $v0, $v1, 0x5c8674
    /* nop */                                                   // 0x005c864c: nop 
    if (v0 >= 0) goto label_0x5c8668;                           // 0x005c8650: bgez $v0, 0x5c8668
    *(uint8_t*)((s0) + 1) = 0;                                  // 0x005c8654: sb $zero, 1($s0)
    func_005c86a0();  // 5c86a0                                 // 0x005c8658: jal 0x5c86a0
    a0 = v0;                                                    // 0x005c865c: move $a0, $v0
    goto label_0x5c866c;                                        // 0x005c8660: b 0x5c866c
    /* nop */                                                   // 0x005c8664: nop 
label_0x5c8668:
    v0 = v1;                                                    // 0x005c8668: move $v0, $v1
label_0x5c866c:
    goto label_0x5c867c;                                        // 0x005c866c: b 0x5c867c
    ra = *(int64_t*)((sp) + 0x10);                              // 0x005c8670: ld $ra, 0x10($sp)
label_0x5c8674:
    v0 = -2;                                                    // 0x005c8674: addiu $v0, $zero, -2
label_0x5c8678:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x005c8678: ld $ra, 0x10($sp)
label_0x5c867c:
    s0 = *(vec128_t*)(sp);                                      // 0x005c867c: lq $s0, 0($sp)
    return;                                                     // 0x005c8680: jr $ra
    sp = sp + 0x20;                                             // 0x005c8684: addiu $sp, $sp, 0x20
}