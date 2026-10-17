void func_0070efb8() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x50;                                            // 0x0070efb8: addiu $sp, $sp, -0x50
    *(uint64_t*)((sp) + 0x20) = s0;                             // 0x0070efbc: sd $s0, 0x20($sp)
    s0 = a0;                                                    // 0x0070efc0: move $s0, $a0
    v0 = ((unsigned)a1 < (unsigned)s0) ? 1 : 0;                 // 0x0070efc4: sltu $v0, $a1, $s0
    *(uint64_t*)((sp) + 0x28) = s1;                             // 0x0070efc8: sd $s1, 0x28($sp)
    *(uint64_t*)((sp) + 0x30) = s2;                             // 0x0070efcc: sd $s2, 0x30($sp)
    s2 = t0;                                                    // 0x0070efd0: move $s2, $t0
    *(uint64_t*)((sp) + 0x38) = s3;                             // 0x0070efd4: sd $s3, 0x38($sp)
    s3 = a3;                                                    // 0x0070efd8: move $s3, $a3
    *(uint64_t*)((sp) + 0x40) = ra;                             // 0x0070efdc: sd $ra, 0x40($sp)
    t0 = sp + 8;                                                // 0x0070efe0: addiu $t0, $sp, 8
    a3 = sp;                                                    // 0x0070efe4: move $a3, $sp
    if (v0 == 0) goto label_0x70f030;                           // 0x0070efe8: beqz $v0, 0x70f030
    s1 = a2;                                                    // 0x0070efec: move $s1, $a2
    func_0070f058();  // 70f058                                 // 0x0070eff0: jal 0x70f058
    /* nop */                                                   // 0x0070eff4: nop 
    a0 = s0;                                                    // 0x0070eff8: move $a0, $s0
    a1 = *(int64_t*)((sp) + 8);                                 // 0x0070effc: ld $a1, 8($sp)
    a3 = sp + 0x10;                                             // 0x0070f000: addiu $a3, $sp, 0x10
    t0 = sp + 0x18;                                             // 0x0070f004: addiu $t0, $sp, 0x18
    func_0070f058();  // 70f058                                 // 0x0070f008: jal 0x70f058
    a2 = (int64_t)s1 << 0x20;                                   // 0x0070f00c: dsll32 $a2, $s1, 0
    v0 = *(int64_t*)(sp);                                       // 0x0070f010: ld $v0, 0($sp)
    v1 = *(int64_t*)((sp) + 0x10);                              // 0x0070f014: ld $v1, 0x10($sp)
    a0 = *(int64_t*)((sp) + 0x18);                              // 0x0070f018: ld $a0, 0x18($sp)
    v0 = (int64_t)v0 << 0x20;                                   // 0x0070f01c: dsll32 $v0, $v0, 0
    v0 = v0 + v1;  // 64-bit                                    // 0x0070f020: daddu $v0, $v0, $v1
    *(uint64_t*)(s3) = v0;                                      // 0x0070f024: sd $v0, 0($s3)
    goto label_0x70f03c;                                        // 0x0070f028: b 0x70f03c
    *(uint64_t*)(s2) = a0;                                      // 0x0070f02c: sd $a0, 0($s2)
label_0x70f030:
    v0 = -1;                                                    // 0x0070f030: addiu $v0, $zero, -1
    *(uint64_t*)(s3) = v0;                                      // 0x0070f034: sd $v0, 0($s3)
    *(uint64_t*)(s2) = 0;                                       // 0x0070f038: sd $zero, 0($s2)
label_0x70f03c:
    s0 = *(int64_t*)((sp) + 0x20);                              // 0x0070f03c: ld $s0, 0x20($sp)
    s1 = *(int64_t*)((sp) + 0x28);                              // 0x0070f040: ld $s1, 0x28($sp)
    s2 = *(int64_t*)((sp) + 0x30);                              // 0x0070f044: ld $s2, 0x30($sp)
    s3 = *(int64_t*)((sp) + 0x38);                              // 0x0070f048: ld $s3, 0x38($sp)
    ra = *(int64_t*)((sp) + 0x40);                              // 0x0070f04c: ld $ra, 0x40($sp)
    return;                                                     // 0x0070f050: jr $ra
    sp = sp + 0x50;                                             // 0x0070f054: addiu $sp, $sp, 0x50
}