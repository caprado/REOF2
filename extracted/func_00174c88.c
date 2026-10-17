void func_00174c88() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x00174c88: addiu $sp, $sp, -0x20
    *(uint64_t*)(sp) = s0;                                      // 0x00174c8c: sd $s0, 0($sp)
    s0 = a0;                                                    // 0x00174c90: move $s0, $a0
    *(uint64_t*)((sp) + 8) = s1;                                // 0x00174c94: sd $s1, 8($sp)
    s1 = a2;                                                    // 0x00174c98: move $s1, $a2
    *(uint64_t*)((sp) + 0x10) = s2;                             // 0x00174c9c: sd $s2, 0x10($sp)
    *(uint64_t*)((sp) + 0x18) = ra;                             // 0x00174ca0: sd $ra, 0x18($sp)
    func_00169af0();  // 169af0                                 // 0x00174ca4: jal 0x169af0
    s2 = a1;                                                    // 0x00174ca8: move $s2, $a1
    a1 = 0xff00 << 16;                                          // 0x00174cac: lui $a1, 0xff00
    a0 = 0;                                                     // 0x00174cb0: move $a0, $zero
    if (v0 == 0) goto label_0x174cd8;                           // 0x00174cb4: beqz $v0, 0x174cd8
    a1 = 0xff00015a;  // a1 | 0x15a                             // 0x00174cb8: ori $a1, $a1, 0x15a
    s0 = *(int64_t*)(sp);                                       // 0x00174cbc: ld $s0, 0($sp)
    s1 = *(int64_t*)((sp) + 8);                                 // 0x00174cc0: ld $s1, 8($sp)
    s2 = *(int64_t*)((sp) + 0x10);                              // 0x00174cc4: ld $s2, 0x10($sp)
    ra = *(int64_t*)((sp) + 0x18);                              // 0x00174cc8: ld $ra, 0x18($sp)
    return func_001698d0();  // Tail call                       // 0x00174ccc: j 0x1698d0
    sp = sp + 0x20;                                             // 0x00174cd0: addiu $sp, $sp, 0x20
    /* nop */                                                   // 0x00174cd4: nop 
label_0x174cd8:
    v1 = *(int32_t*)((s0) + 0x2ab0);                            // 0x00174cd8: lw $v1, 0x2ab0($s0)
    if (v1 == 0) goto label_0x174cf4;                           // 0x00174cdc: beqz $v1, 0x174cf4
    a0 = s0;                                                    // 0x00174ce0: move $a0, $s0
    *(uint32_t*)((v1) + 0xdb8) = s1;                            // 0x00174ce4: sw $s1, 0xdb8($v1)
    func_00174f18();  // 174f18                                 // 0x00174ce8: jal 0x174f18
    *(uint32_t*)((v1) + 0xdb4) = s2;                            // 0x00174cec: sw $s2, 0xdb4($v1)
    v0 = 0;                                                     // 0x00174cf0: move $v0, $zero
label_0x174cf4:
    s0 = *(int64_t*)(sp);                                       // 0x00174cf4: ld $s0, 0($sp)
    s1 = *(int64_t*)((sp) + 8);                                 // 0x00174cf8: ld $s1, 8($sp)
    s2 = *(int64_t*)((sp) + 0x10);                              // 0x00174cfc: ld $s2, 0x10($sp)
    ra = *(int64_t*)((sp) + 0x18);                              // 0x00174d00: ld $ra, 0x18($sp)
    return;                                                     // 0x00174d04: jr $ra
    sp = sp + 0x20;                                             // 0x00174d08: addiu $sp, $sp, 0x20
}