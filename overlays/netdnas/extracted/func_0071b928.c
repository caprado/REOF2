void func_0071b928() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x0071b928: addiu $sp, $sp, -0x30
    *(uint64_t*)((sp) + 0x18) = s1;                             // 0x0071b92c: sd $s1, 0x18($sp)
    s1 = t0;                                                    // 0x0071b930: move $s1, $t0
    *(uint64_t*)((sp) + 0x20) = s2;                             // 0x0071b934: sd $s2, 0x20($sp)
    s2 = a0;                                                    // 0x0071b938: move $s2, $a0
    t0 = sp;                                                    // 0x0071b93c: move $t0, $sp
    a0 = a1;                                                    // 0x0071b940: move $a0, $a1
    a1 = a2;                                                    // 0x0071b944: move $a1, $a2
    a2 = a3;                                                    // 0x0071b948: move $a2, $a3
    a3 = t1;                                                    // 0x0071b94c: move $a3, $t1
    *(uint64_t*)((sp) + 0x10) = s0;                             // 0x0071b950: sd $s0, 0x10($sp)
    *(uint64_t*)((sp) + 0x28) = ra;                             // 0x0071b954: sd $ra, 0x28($sp)
    func_0071b0e8();  // 71b0e8                                 // 0x0071b958: jal 0x71b0e8
    s0 = t2;                                                    // 0x0071b95c: move $s0, $t2
    a1 = s2;                                                    // 0x0071b960: move $a1, $s2
    a2 = s1;                                                    // 0x0071b964: move $a2, $s1
    if (v0 != 0) goto label_0x71b980;                           // 0x0071b968: bnez $v0, 0x71b980
    a3 = s0;                                                    // 0x0071b96c: move $a3, $s0
    func_0071b2f8();  // 71b2f8                                 // 0x0071b970: jal 0x71b2f8
    a0 = *(int32_t*)(sp);                                       // 0x0071b974: lw $a0, 0($sp)
    if (v0 == 0) goto label_0x71b988;                           // 0x0071b978: beqz $v0, 0x71b988
    /* nop */                                                   // 0x0071b97c: nop 
label_0x71b980:
    goto label_0x71b99c;                                        // 0x0071b980: b 0x71b99c
    v0 = -1;                                                    // 0x0071b984: addiu $v0, $zero, -1
label_0x71b988:
    func_0071b378();  // 71b378                                 // 0x0071b988: jal 0x71b378
    a0 = *(int32_t*)(sp);                                       // 0x0071b98c: lw $a0, 0($sp)
    v1 = -1;                                                    // 0x0071b990: addiu $v1, $zero, -1
    if (v0 == 0) v1 = 0;                                        // 0x0071b994: movz $v1, $zero, $v0
    v0 = v1;                                                    // 0x0071b998: move $v0, $v1
label_0x71b99c:
    s0 = *(int64_t*)((sp) + 0x10);                              // 0x0071b99c: ld $s0, 0x10($sp)
    s1 = *(int64_t*)((sp) + 0x18);                              // 0x0071b9a0: ld $s1, 0x18($sp)
    s2 = *(int64_t*)((sp) + 0x20);                              // 0x0071b9a4: ld $s2, 0x20($sp)
    ra = *(int64_t*)((sp) + 0x28);                              // 0x0071b9a8: ld $ra, 0x28($sp)
    return;                                                     // 0x0071b9ac: jr $ra
    sp = sp + 0x30;                                             // 0x0071b9b0: addiu $sp, $sp, 0x30
}