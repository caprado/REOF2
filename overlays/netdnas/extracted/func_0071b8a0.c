void func_0071b8a0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x0071b8a0: addiu $sp, $sp, -0x30
    *(uint64_t*)((sp) + 0x18) = s1;                             // 0x0071b8a4: sd $s1, 0x18($sp)
    s1 = a2;                                                    // 0x0071b8a8: move $s1, $a2
    *(uint64_t*)((sp) + 0x20) = s2;                             // 0x0071b8ac: sd $s2, 0x20($sp)
    s2 = a0;                                                    // 0x0071b8b0: move $s2, $a0
    a2 = sp;                                                    // 0x0071b8b4: move $a2, $sp
    a0 = a1;                                                    // 0x0071b8b8: move $a0, $a1
    a1 = a3;                                                    // 0x0071b8bc: move $a1, $a3
    *(uint64_t*)((sp) + 0x10) = s0;                             // 0x0071b8c0: sd $s0, 0x10($sp)
    *(uint64_t*)((sp) + 0x28) = ra;                             // 0x0071b8c4: sd $ra, 0x28($sp)
    func_0071ae68();  // 71ae68                                 // 0x0071b8c8: jal 0x71ae68
    s0 = t0;                                                    // 0x0071b8cc: move $s0, $t0
    a1 = s2;                                                    // 0x0071b8d0: move $a1, $s2
    a2 = s1;                                                    // 0x0071b8d4: move $a2, $s1
    if (v0 != 0) goto label_0x71b8f0;                           // 0x0071b8d8: bnez $v0, 0x71b8f0
    a3 = s0;                                                    // 0x0071b8dc: move $a3, $s0
    func_0071b278();  // 71b278                                 // 0x0071b8e0: jal 0x71b278
    a0 = *(int32_t*)(sp);                                       // 0x0071b8e4: lw $a0, 0($sp)
    if (v0 == 0) goto label_0x71b8f8;                           // 0x0071b8e8: beqz $v0, 0x71b8f8
    /* nop */                                                   // 0x0071b8ec: nop 
label_0x71b8f0:
    goto label_0x71b90c;                                        // 0x0071b8f0: b 0x71b90c
    v0 = -1;                                                    // 0x0071b8f4: addiu $v0, $zero, -1
label_0x71b8f8:
    func_0071b330();  // 71b330                                 // 0x0071b8f8: jal 0x71b330
    a0 = *(int32_t*)(sp);                                       // 0x0071b8fc: lw $a0, 0($sp)
    v1 = -1;                                                    // 0x0071b900: addiu $v1, $zero, -1
    if (v0 == 0) v1 = 0;                                        // 0x0071b904: movz $v1, $zero, $v0
    v0 = v1;                                                    // 0x0071b908: move $v0, $v1
label_0x71b90c:
    s0 = *(int64_t*)((sp) + 0x10);                              // 0x0071b90c: ld $s0, 0x10($sp)
    s1 = *(int64_t*)((sp) + 0x18);                              // 0x0071b910: ld $s1, 0x18($sp)
    s2 = *(int64_t*)((sp) + 0x20);                              // 0x0071b914: ld $s2, 0x20($sp)
    ra = *(int64_t*)((sp) + 0x28);                              // 0x0071b918: ld $ra, 0x28($sp)
    return;                                                     // 0x0071b91c: jr $ra
    sp = sp + 0x30;                                             // 0x0071b920: addiu $sp, $sp, 0x30
}