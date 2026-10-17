void func_00164fd8() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x00164fd8: addiu $sp, $sp, -0x30
    *(uint64_t*)((sp) + 8) = s1;                                // 0x00164fdc: sd $s1, 8($sp)
    s1 = a0;                                                    // 0x00164fe0: move $s1, $a0
    *(uint64_t*)((sp) + 0x18) = s3;                             // 0x00164fe4: sd $s3, 0x18($sp)
    s3 = 1;                                                     // 0x00164fe8: addiu $s3, $zero, 1
    *(uint64_t*)(sp) = s0;                                      // 0x00164fec: sd $s0, 0($sp)
    v0 = s1 + 0x1b6c;                                           // 0x00164ff0: addiu $v0, $s1, 0x1b6c
    *(uint64_t*)((sp) + 0x10) = s2;                             // 0x00164ff4: sd $s2, 0x10($sp)
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x00164ff8: sd $ra, 0x20($sp)
    s2 = *(int32_t*)((v0) + 0x14);                              // 0x00164ffc: lw $s2, 0x14($v0)
    s0 = *(int32_t*)((v0) + 0x10);                              // 0x00165000: lw $s0, 0x10($v0)
    func_00167980();  // 167980                                 // 0x00165004: jal 0x167980
    a1 = s2;                                                    // 0x00165008: move $a1, $s2
    a0 = s1;                                                    // 0x0016500c: move $a0, $s1
    if (v0 == s3) goto label_0x165060;                          // 0x00165010: beq $v0, $s3, 0x165060
    a1 = s0;                                                    // 0x00165014: move $a1, $s0
    func_00167980();  // 167980                                 // 0x00165018: jal 0x167980
    /* nop */                                                   // 0x0016501c: nop 
    if (v0 != s3) { s0 = *(int64_t*)(sp); goto label_0x165064; }  // 0x00165020: bnel $v0, $s3, 0x165064
    /* (delay slot executed only when the branch above is taken) */  // 0x00165024: ld $s0, 0($sp)
    func_00165080();  // 165080                                 // 0x00165028: jal 0x165080
    a0 = s1;                                                    // 0x0016502c: move $a0, $s1
    if (v0 == 0) goto label_0x165060;                           // 0x00165030: beqz $v0, 0x165060
    a0 = s1;                                                    // 0x00165034: move $a0, $s1
    a1 = s2;                                                    // 0x00165038: move $a1, $s2
    s2 = *(int64_t*)((sp) + 0x10);                              // 0x0016503c: ld $s2, 0x10($sp)
    s0 = *(int64_t*)(sp);                                       // 0x00165040: ld $s0, 0($sp)
    a2 = 1;                                                     // 0x00165044: addiu $a2, $zero, 1
    s1 = *(int64_t*)((sp) + 8);                                 // 0x00165048: ld $s1, 8($sp)
    s3 = *(int64_t*)((sp) + 0x18);                              // 0x0016504c: ld $s3, 0x18($sp)
    ra = *(int64_t*)((sp) + 0x20);                              // 0x00165050: ld $ra, 0x20($sp)
    return func_00167960();  // Tail call                       // 0x00165054: j 0x167960
    sp = sp + 0x30;                                             // 0x00165058: addiu $sp, $sp, 0x30
    /* nop */                                                   // 0x0016505c: nop 
label_0x165060:
    s0 = *(int64_t*)(sp);                                       // 0x00165060: ld $s0, 0($sp)
label_0x165064:
    s1 = *(int64_t*)((sp) + 8);                                 // 0x00165064: ld $s1, 8($sp)
    s2 = *(int64_t*)((sp) + 0x10);                              // 0x00165068: ld $s2, 0x10($sp)
    s3 = *(int64_t*)((sp) + 0x18);                              // 0x0016506c: ld $s3, 0x18($sp)
    ra = *(int64_t*)((sp) + 0x20);                              // 0x00165070: ld $ra, 0x20($sp)
    return;                                                     // 0x00165074: jr $ra
    sp = sp + 0x30;                                             // 0x00165078: addiu $sp, $sp, 0x30
}