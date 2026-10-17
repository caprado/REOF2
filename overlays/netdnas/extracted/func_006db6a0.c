void func_006db6a0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x40;                                            // 0x006db6a0: addiu $sp, $sp, -0x40
    *(uint64_t*)(sp) = s0;                                      // 0x006db6a4: sd $s0, 0($sp)
    s0 = a0;                                                    // 0x006db6a8: move $s0, $a0
    *(uint64_t*)((sp) + 8) = s1;                                // 0x006db6ac: sd $s1, 8($sp)
    s1 = a1;                                                    // 0x006db6b0: move $s1, $a1
    v0 = (s0 < s1) ? 1 : 0;                                     // 0x006db6b4: slt $v0, $s0, $s1
    *(uint64_t*)((sp) + 0x10) = s2;                             // 0x006db6b8: sd $s2, 0x10($sp)
    *(uint64_t*)((sp) + 0x18) = s3;                             // 0x006db6bc: sd $s3, 0x18($sp)
    s3 = a3;                                                    // 0x006db6c0: move $s3, $a3
    *(uint64_t*)((sp) + 0x20) = s4;                             // 0x006db6c4: sd $s4, 0x20($sp)
    s4 = a2;                                                    // 0x006db6c8: move $s4, $a2
    *(uint64_t*)((sp) + 0x28) = s5;                             // 0x006db6cc: sd $s5, 0x28($sp)
    s2 = t0;                                                    // 0x006db6d0: move $s2, $t0
    if (v0 == 0) goto label_0x6db724;                           // 0x006db6d4: beqz $v0, 0x6db724
    *(uint64_t*)((sp) + 0x30) = ra;                             // 0x006db6d8: sd $ra, 0x30($sp)
    s5 = -0x100;                                                // 0x006db6dc: addiu $s5, $zero, -0x100
    a0 = s0 - s4;                                               // 0x006db6e0: subu $a0, $s0, $s4
    /* nop */                                                   // 0x006db6e4: nop 
label_0x6db6e8:
    a1 = s3;                                                    // 0x006db6e8: move $a1, $s3
    func_006db330();  // 6db330                                 // 0x006db6ec: jal 0x6db330
    a2 = s2;                                                    // 0x006db6f0: move $a2, $s2
    if (v0 <= 0) { s0 = s0 + 4; goto label_0x6db718; }          // 0x006db6f4: blezl $v0, 0x6db718
    /* (delay slot executed only when the branch above is taken) */  // 0x006db6f8: addiu $s0, $s0, 4
    v1 = *(int32_t*)(s0);                                       // 0x006db6fc: lw $v1, 0($s0)
    v0 = v1 << 8;                                               // 0x006db700: sll $v0, $v1, 8
    v1 = (unsigned)v1 >> 0x18;                                  // 0x006db704: srl $v1, $v1, 0x18
    v0 = v0 & s5;                                               // 0x006db708: and $v0, $v0, $s5
    v0 = v0 | v1;                                               // 0x006db70c: or $v0, $v0, $v1
    *(uint32_t*)(s0) = v0;                                      // 0x006db710: sw $v0, 0($s0)
    s0 = s0 + 4;                                                // 0x006db714: addiu $s0, $s0, 4
label_0x6db718:
    v0 = (s0 < s1) ? 1 : 0;                                     // 0x006db718: slt $v0, $s0, $s1
    if (v0 != 0) goto label_0x6db6e8;                           // 0x006db71c: bnez $v0, 0x6db6e8
    a0 = s0 - s4;                                               // 0x006db720: subu $a0, $s0, $s4
label_0x6db724:
    s0 = *(int64_t*)(sp);                                       // 0x006db724: ld $s0, 0($sp)
    v0 = 0;                                                     // 0x006db728: move $v0, $zero
    s1 = *(int64_t*)((sp) + 8);                                 // 0x006db72c: ld $s1, 8($sp)
    s2 = *(int64_t*)((sp) + 0x10);                              // 0x006db730: ld $s2, 0x10($sp)
    s3 = *(int64_t*)((sp) + 0x18);                              // 0x006db734: ld $s3, 0x18($sp)
    s4 = *(int64_t*)((sp) + 0x20);                              // 0x006db738: ld $s4, 0x20($sp)
    s5 = *(int64_t*)((sp) + 0x28);                              // 0x006db73c: ld $s5, 0x28($sp)
    ra = *(int64_t*)((sp) + 0x30);                              // 0x006db740: ld $ra, 0x30($sp)
    return;                                                     // 0x006db744: jr $ra
    sp = sp + 0x40;                                             // 0x006db748: addiu $sp, $sp, 0x40
}