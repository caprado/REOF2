void func_006c2fe8() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x006c2fe8: addiu $sp, $sp, -0x20
    v1 = a0;                                                    // 0x006c2fec: move $v1, $a0
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x006c2ff0: sd $ra, 0x10($sp)
    if (v1 != 0) goto label_0x6c3004;                           // 0x006c2ff4: bnez $v1, 0x6c3004
    *(uint64_t*)(sp) = s0;                                      // 0x006c2ff8: sd $s0, 0($sp)
    goto label_0x6c304c;                                        // 0x006c2ffc: b 0x6c304c
    v0 = 0;                                                     // 0x006c3000: move $v0, $zero
label_0x6c3004:
    s0 = *(int32_t*)((v1) + 0x24);                              // 0x006c3004: lw $s0, 0x24($v1)
    v0 = *(int32_t*)((v1) + 0x28);                              // 0x006c3008: lw $v0, 0x28($v1)
    if (v0 == 0) goto label_0x6c301c;                           // 0x006c300c: beqz $v0, 0x6c301c
    a0 = s0;                                                    // 0x006c3010: move $a0, $s0
    *(uint32_t*)((v0) + 0x24) = s0;                             // 0x006c3014: sw $s0, 0x24($v0)
    a0 = *(int32_t*)((v1) + 0x24);                              // 0x006c3018: lw $a0, 0x24($v1)
label_0x6c301c:
    if (a0 == 0) { a0 = v1; goto label_0x6c3030; }              // 0x006c301c: beqzl $a0, 0x6c3030
    /* (delay slot executed only when the branch above is taken) */  // 0x006c3020: move $a0, $v1
    v0 = *(int32_t*)((v1) + 0x28);                              // 0x006c3024: lw $v0, 0x28($v1)
    *(uint32_t*)((a0) + 0x28) = v0;                             // 0x006c3028: sw $v0, 0x28($a0)
    a0 = v1;                                                    // 0x006c302c: move $a0, $v1
label_0x6c3030:
    *(uint32_t*)((v1) + 0x24) = 0;                              // 0x006c3030: sw $zero, 0x24($v1)
    *(uint32_t*)((v1) + 0x28) = 0;                              // 0x006c3034: sw $zero, 0x28($v1)
    a1 = 7;                                                     // 0x006c3038: addiu $a1, $zero, 7
    a2 = 0;                                                     // 0x006c303c: move $a2, $zero
    func_006c2e70();  // 6c2e70                                 // 0x006c3040: jal 0x6c2e70
    a3 = 0;                                                     // 0x006c3044: move $a3, $zero
    v0 = s0;                                                    // 0x006c3048: move $v0, $s0
label_0x6c304c:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x006c304c: ld $ra, 0x10($sp)
    s0 = *(int64_t*)(sp);                                       // 0x006c3050: ld $s0, 0($sp)
    return;                                                     // 0x006c3054: jr $ra
    sp = sp + 0x20;                                             // 0x006c3058: addiu $sp, $sp, 0x20
}