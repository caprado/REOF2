void func_006c46b8() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x006c46b8: addiu $sp, $sp, -0x30
    *(uint64_t*)((sp) + 0x10) = s1;                             // 0x006c46bc: sd $s1, 0x10($sp)
    *(uint64_t*)(sp) = s0;                                      // 0x006c46c0: sd $s0, 0($sp)
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x006c46c4: sd $ra, 0x20($sp)
    s0 = a0;                                                    // 0x006c46c8: move $s0, $a0
    v0 = *(int32_t*)((s0) + 8);                                 // 0x006c46cc: lw $v0, 8($s0)
    if (v0 > 0) goto label_0x6c46f0;                            // 0x006c46d0: bgtz $v0, 0x6c46f0
    s1 = a1;                                                    // 0x006c46d4: move $s1, $a1
    func_006c4478();  // 6c4478                                 // 0x006c46d8: jal 0x6c4478
    a1 = 2;                                                     // 0x006c46dc: addiu $a1, $zero, 2
    if (v0 != 0) { v0 = *(int32_t*)(s0); goto label_0x6c4700; } // 0x006c46e0: bnezl $v0, 0x6c4700
    /* (delay slot executed only when the branch above is taken) */  // 0x006c46e4: lw $v0, 0($s0)
    goto label_0x6c4728;                                        // 0x006c46e8: b 0x6c4728
    v0 = 0;                                                     // 0x006c46ec: move $v0, $zero
label_0x6c46f0:
    if (s0 != 0) { v0 = *(int32_t*)(s0); goto label_0x6c4700; } // 0x006c46f0: bnezl $s0, 0x6c4700
    /* (delay slot executed only when the branch above is taken) */  // 0x006c46f4: lw $v0, 0($s0)
    goto label_0x6c4728;                                        // 0x006c46f8: b 0x6c4728
    v0 = 0;                                                     // 0x006c46fc: move $v0, $zero
label_0x6c4700:
    *(uint32_t*)((s0) + 0xc) = 0;                               // 0x006c4700: sw $zero, 0xc($s0)
    *(uint32_t*)((s0) + 4) = 0;                                 // 0x006c4704: sw $zero, 4($s0)
    *(uint64_t*)(v0) = s1;                                      // 0x006c4708: sd $s1, 0($v0)
    v1 = *(int32_t*)(s0);                                       // 0x006c470c: lw $v1, 0($s0)
    v0 = *(int64_t*)(v1);                                       // 0x006c4710: ld $v0, 0($v1)
    if (v0 == 0) goto label_0x6c4720;                           // 0x006c4714: beqz $v0, 0x6c4720
    v0 = 1;                                                     // 0x006c4718: addiu $v0, $zero, 1
    *(uint32_t*)((s0) + 4) = v0;                                // 0x006c471c: sw $v0, 4($s0)
label_0x6c4720:
    v0 = 1;                                                     // 0x006c4720: addiu $v0, $zero, 1
    /* nop */                                                   // 0x006c4724: nop 
label_0x6c4728:
    ra = *(int64_t*)((sp) + 0x20);                              // 0x006c4728: ld $ra, 0x20($sp)
    s1 = *(int64_t*)((sp) + 0x10);                              // 0x006c472c: ld $s1, 0x10($sp)
    s0 = *(int64_t*)(sp);                                       // 0x006c4730: ld $s0, 0($sp)
    return;                                                     // 0x006c4734: jr $ra
    sp = sp + 0x30;                                             // 0x006c4738: addiu $sp, $sp, 0x30
}