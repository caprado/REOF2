void func_006d9680() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x006d9680: addiu $sp, $sp, -0x20
    v0 = 0x48 << 16;                                            // 0x006d9684: lui $v0, 0x48
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x006d9688: sd $ra, 0x10($sp)
    v0 = 0x0047bd30;  // v0 + -0x42d0                           // 0x006d968c: addiu $v0, $v0, -0x42d0
    *(vec128_t*)(sp) = s0;                                      // 0x006d9690: sq $s0, 0($sp)
    a2 = *(int32_t*)((a0) + 4);                                 // 0x006d9694: lw $a2, 4($a0)
    a1 = *(int32_t*)((a0) + 8);                                 // 0x006d9698: lw $a1, 8($a0)
    a0 = *(int32_t*)(a0);                                       // 0x006d969c: lw $a0, 0($a0)
    v1 = a0 << 4;                                               // 0x006d96a0: sll $v1, $a0, 4
    v1 = v1 + a0;                                               // 0x006d96a4: addu $v1, $v1, $a0
    v1 = v1 << 8;                                               // 0x006d96a8: sll $v1, $v1, 8
    s0 = v0 + v1;                                               // 0x006d96ac: addu $s0, $v0, $v1
    v0 = *(int8_t*)(s0);                                        // 0x006d96b0: lb $v0, 0($s0)
    if (v0 == 0) goto label_0x6d96cc;                           // 0x006d96b4: beqz $v0, 0x6d96cc
    v0 = 0;                                                     // 0x006d96b8: move $v0, $zero
    v0 = *(uint8_t*)((s0) + 0xbb4);                             // 0x006d96bc: lbu $v0, 0xbb4($s0)
    if (v0 != 0) goto label_0x6d96d8;                           // 0x006d96c0: bnez $v0, 0x6d96d8
    v0 = 3;                                                     // 0x006d96c4: addiu $v0, $zero, 3
    v0 = 0;                                                     // 0x006d96c8: move $v0, $zero
label_0x6d96cc:
    goto label_0x6d9750;                                        // 0x006d96cc: b 0x6d9750
    ra = *(int64_t*)((sp) + 0x10);                              // 0x006d96d0: ld $ra, 0x10($sp)
    v0 = 3;                                                     // 0x006d96d4: addiu $v0, $zero, 3
label_0x6d96d8:
    if (a1 == v0) goto label_0x6d9728;                          // 0x006d96d8: beq $a1, $v0, 0x6d9728
    *(uint32_t*)((s0) + 0x10c8) = a2;                           // 0x006d96dc: sw $a2, 0x10c8($s0)
    v1 = 2;                                                     // 0x006d96e0: addiu $v1, $zero, 2
    if (a1 == v1) goto label_0x6d9720;                          // 0x006d96e4: beq $a1, $v1, 0x6d9720
    /* nop */                                                   // 0x006d96e8: nop 
    v0 = 1;                                                     // 0x006d96ec: addiu $v0, $zero, 1
    if (a1 == v0) goto label_0x6d9718;                          // 0x006d96f0: beq $a1, $v0, 0x6d9718
    /* nop */                                                   // 0x006d96f4: nop 
    if (a1 == 0) goto label_0x6d9710;                           // 0x006d96f8: beqz $a1, 0x6d9710
    v0 = 4;                                                     // 0x006d96fc: addiu $v0, $zero, 4
    v0 = -1;                                                    // 0x006d9700: addiu $v0, $zero, -1
    goto label_0x6d9730;                                        // 0x006d9704: b 0x6d9730
    *(uint32_t*)((s0) + 0x10c4) = v0;                           // 0x006d9708: sw $v0, 0x10c4($s0)
    v0 = 4;                                                     // 0x006d970c: addiu $v0, $zero, 4
label_0x6d9710:
    goto label_0x6d9730;                                        // 0x006d9710: b 0x6d9730
    *(uint32_t*)((s0) + 0x10c4) = v0;                           // 0x006d9714: sw $v0, 0x10c4($s0)
label_0x6d9718:
    goto label_0x6d9730;                                        // 0x006d9718: b 0x6d9730
    *(uint32_t*)((s0) + 0x10c4) = v1;                           // 0x006d971c: sw $v1, 0x10c4($s0)
label_0x6d9720:
    goto label_0x6d9730;                                        // 0x006d9720: b 0x6d9730
    *(uint32_t*)((s0) + 0x10c4) = 0;                            // 0x006d9724: sw $zero, 0x10c4($s0)
label_0x6d9728:
    v0 = 1;                                                     // 0x006d9728: addiu $v0, $zero, 1
    *(uint32_t*)((s0) + 0x10c4) = v0;                           // 0x006d972c: sw $v0, 0x10c4($s0)
label_0x6d9730:
    a0 = s0;                                                    // 0x006d9730: move $a0, $s0
    func_007ea9e0();  // 7ea9e0                                 // 0x006d9734: jal 0x7ea9e0
    a1 = 0;                                                     // 0x006d9738: move $a1, $zero
    a0 = s0;                                                    // 0x006d973c: move $a0, $s0
    func_007da650();  // 7da650                                 // 0x006d9740: jal 0x7da650
    a1 = 0;                                                     // 0x006d9744: move $a1, $zero
    v0 = 0;                                                     // 0x006d9748: move $v0, $zero
    ra = *(int64_t*)((sp) + 0x10);                              // 0x006d974c: ld $ra, 0x10($sp)
label_0x6d9750:
    s0 = *(vec128_t*)(sp);                                      // 0x006d9750: lq $s0, 0($sp)
    return;                                                     // 0x006d9754: jr $ra
    sp = sp + 0x20;                                             // 0x006d9758: addiu $sp, $sp, 0x20
}