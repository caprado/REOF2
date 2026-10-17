void func_00546540() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x00546540: addiu $sp, $sp, -0x20
    a1 = 1;                                                     // 0x00546544: addiu $a1, $zero, 1
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x00546548: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x0054654c: sq $s0, 0($sp)
    v0 = *(int8_t*)((a0) + 0x8f8);                              // 0x00546550: lb $v0, 0x8f8($a0)
    if (v0 == a1) goto label_0x5465b0;                          // 0x00546554: beq $v0, $a1, 0x5465b0
    s0 = a0 + 0x8f8;                                            // 0x00546558: addiu $s0, $a0, 0x8f8
    if (v0 == 0) goto label_0x54656c;                           // 0x0054655c: beqz $v0, 0x54656c
    a0 = s0 + 7;                                                // 0x00546560: addiu $a0, $s0, 7
    goto label_0x5465bc;                                        // 0x00546564: b 0x5465bc
    v0 = 0;                                                     // 0x00546568: move $v0, $zero
label_0x54656c:
    func_005477b0();  // 5477b0                                 // 0x0054656c: jal 0x5477b0
    a2 = 3;                                                     // 0x00546570: addiu $a2, $zero, 3
    if (v0 != 0) goto label_0x5465b8;                           // 0x00546574: bnez $v0, 0x5465b8
    a0 = 0x20;                                                  // 0x00546578: addiu $a0, $zero, 0x20
    func_00548290();  // 548290                                 // 0x0054657c: jal 0x548290
    /* nop */                                                   // 0x00546580: nop 
    if (v0 == 0) goto label_0x5465a0;                           // 0x00546584: beqz $v0, 0x5465a0
    a0 = 0x10;                                                  // 0x00546588: addiu $a0, $zero, 0x10
    v1 = 1;                                                     // 0x0054658c: addiu $v1, $zero, 1
    v0 = 2;                                                     // 0x00546590: addiu $v0, $zero, 2
    *(uint8_t*)(s0) = v1;                                       // 0x00546594: sb $v1, 0($s0)
    goto label_0x5465b8;                                        // 0x00546598: b 0x5465b8
    *(uint32_t*)((s0) + 0x18) = v0;                             // 0x0054659c: sw $v0, 0x18($s0)
label_0x5465a0:
    func_00548290();  // 548290                                 // 0x005465a0: jal 0x548290
    /* nop */                                                   // 0x005465a4: nop 
    goto label_0x5465b8;                                        // 0x005465a8: b 0x5465b8
    /* nop */                                                   // 0x005465ac: nop 
label_0x5465b0:
    goto label_0x5465bc;                                        // 0x005465b0: b 0x5465bc
    v0 = a1;                                                    // 0x005465b4: move $v0, $a1
label_0x5465b8:
    v0 = 0;                                                     // 0x005465b8: move $v0, $zero
label_0x5465bc:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x005465bc: ld $ra, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x005465c0: lq $s0, 0($sp)
    return;                                                     // 0x005465c4: jr $ra
    sp = sp + 0x20;                                             // 0x005465c8: addiu $sp, $sp, 0x20
}