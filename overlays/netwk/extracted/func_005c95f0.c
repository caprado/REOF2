void func_005c95f0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x005c95f0: addiu $sp, $sp, -0x20
    v0 = 3;                                                     // 0x005c95f4: addiu $v0, $zero, 3
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x005c95f8: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x005c95fc: sq $s0, 0($sp)
    v1 = *(int8_t*)((a1) + 1);                                  // 0x005c9600: lb $v1, 1($a1)
    if (v1 == v0) goto label_0x5c9690;                          // 0x005c9604: beq $v1, $v0, 0x5c9690
    s0 = a1;                                                    // 0x005c9608: move $s0, $a1
    v0 = 2;                                                     // 0x005c960c: addiu $v0, $zero, 2
    if (v1 == v0) goto label_0x5c9678;                          // 0x005c9610: beq $v1, $v0, 0x5c9678
    a0 = 0x4c;                                                  // 0x005c9614: addiu $a0, $zero, 0x4c
    v0 = 1;                                                     // 0x005c9618: addiu $v0, $zero, 1
    if (v1 == v0) goto label_0x5c9654;                          // 0x005c961c: beq $v1, $v0, 0x5c9654
    /* nop */                                                   // 0x005c9620: nop 
    if (v1 == 0) goto label_0x5c9634;                           // 0x005c9624: beqz $v1, 0x5c9634
    a0 = 0x7a;                                                  // 0x005c9628: addiu $a0, $zero, 0x7a
    goto label_0x5c96a4;                                        // 0x005c962c: b 0x5c96a4
    ra = *(int64_t*)((sp) + 0x10);                              // 0x005c9630: ld $ra, 0x10($sp)
label_0x5c9634:
    func_00550180();  // 550180                                 // 0x005c9634: jal 0x550180
    /* nop */                                                   // 0x005c9638: nop 
    v1 = *(int8_t*)((s0) + 1);                                  // 0x005c963c: lb $v1, 1($s0)
    v0 = 0x3c;                                                  // 0x005c9640: addiu $v0, $zero, 0x3c
    v1 = v1 + 1;                                                // 0x005c9644: addiu $v1, $v1, 1
    *(uint8_t*)((s0) + 1) = v1;                                 // 0x005c9648: sb $v1, 1($s0)
    goto label_0x5c96a0;                                        // 0x005c964c: b 0x5c96a0
    *(uint32_t*)((s0) + 0x18) = v0;                             // 0x005c9650: sw $v0, 0x18($s0)
label_0x5c9654:
    v0 = *(int32_t*)((s0) + 0x18);                              // 0x005c9654: lw $v0, 0x18($s0)
    v0 = v0 + -1;                                               // 0x005c9658: addiu $v0, $v0, -1
    if (v0 >= 0) goto label_0x5c96a0;                           // 0x005c965c: bgez $v0, 0x5c96a0
    *(uint32_t*)((s0) + 0x18) = v0;                             // 0x005c9660: sw $v0, 0x18($s0)
    *(uint32_t*)((s0) + 0x18) = 0;                              // 0x005c9664: sw $zero, 0x18($s0)
    v0 = *(int8_t*)((s0) + 1);                                  // 0x005c9668: lb $v0, 1($s0)
    v0 = v0 + 1;                                                // 0x005c966c: addiu $v0, $v0, 1
    goto label_0x5c96a0;                                        // 0x005c9670: b 0x5c96a0
    *(uint8_t*)((s0) + 1) = v0;                                 // 0x005c9674: sb $v0, 1($s0)
label_0x5c9678:
    func_00550570();  // 550570                                 // 0x005c9678: jal 0x550570
    /* nop */                                                   // 0x005c967c: nop 
    v0 = *(int8_t*)((s0) + 1);                                  // 0x005c9680: lb $v0, 1($s0)
    v0 = v0 + 1;                                                // 0x005c9684: addiu $v0, $v0, 1
    goto label_0x5c96a0;                                        // 0x005c9688: b 0x5c96a0
    *(uint8_t*)((s0) + 1) = v0;                                 // 0x005c968c: sb $v0, 1($s0)
label_0x5c9690:
    v0 = *(int8_t*)(s0);                                        // 0x005c9690: lb $v0, 0($s0)
    v0 = v0 + 1;                                                // 0x005c9694: addiu $v0, $v0, 1
    *(uint8_t*)(s0) = v0;                                       // 0x005c9698: sb $v0, 0($s0)
    *(uint8_t*)((s0) + 1) = 0;                                  // 0x005c969c: sb $zero, 1($s0)
label_0x5c96a0:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x005c96a0: ld $ra, 0x10($sp)
label_0x5c96a4:
    v0 = 0;                                                     // 0x005c96a4: move $v0, $zero
    s0 = *(vec128_t*)(sp);                                      // 0x005c96a8: lq $s0, 0($sp)
    return;                                                     // 0x005c96ac: jr $ra
    sp = sp + 0x20;                                             // 0x005c96b0: addiu $sp, $sp, 0x20
}