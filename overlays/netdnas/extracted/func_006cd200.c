void func_006cd200() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x006cd200: addiu $sp, $sp, -0x20
    a0 = a1;                                                    // 0x006cd204: move $a0, $a1
    *(uint64_t*)(sp) = s0;                                      // 0x006cd208: sd $s0, 0($sp)
    a1 = 0;                                                     // 0x006cd20c: move $a1, $zero
    s0 = a2;                                                    // 0x006cd210: move $s0, $a2
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x006cd214: sd $ra, 0x10($sp)
    func_00107c70();  // 107c70                                 // 0x006cd218: jal 0x107c70
    a2 = 0x80;                                                  // 0x006cd21c: addiu $a2, $zero, 0x80
    if (v0 != 0) goto label_0x6cd230;                           // 0x006cd220: bnez $v0, 0x6cd230
    v1 = 0x80;                                                  // 0x006cd224: addiu $v1, $zero, 0x80
    goto label_0x6cd238;                                        // 0x006cd228: b 0x6cd238
    v0 = 0x2711;                                                // 0x006cd22c: addiu $v0, $zero, 0x2711
label_0x6cd230:
    v0 = 0;                                                     // 0x006cd230: move $v0, $zero
    *(uint32_t*)(s0) = v1;                                      // 0x006cd234: sw $v1, 0($s0)
label_0x6cd238:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x006cd238: ld $ra, 0x10($sp)
    s0 = *(int64_t*)(sp);                                       // 0x006cd23c: ld $s0, 0($sp)
    return;                                                     // 0x006cd240: jr $ra
    sp = sp + 0x20;                                             // 0x006cd244: addiu $sp, $sp, 0x20
}