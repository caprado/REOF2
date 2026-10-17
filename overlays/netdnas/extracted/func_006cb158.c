void func_006cb158() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x006cb158: addiu $sp, $sp, -0x30
    *(uint64_t*)(sp) = s0;                                      // 0x006cb15c: sd $s0, 0($sp)
    *(uint64_t*)((sp) + 0x10) = s1;                             // 0x006cb160: sd $s1, 0x10($sp)
    s0 = a1;                                                    // 0x006cb164: move $s0, $a1
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x006cb168: sd $ra, 0x20($sp)
    func_006fbf90();  // 6fbf90                                 // 0x006cb16c: jal 0x6fbf90
    s1 = 0;                                                     // 0x006cb170: move $s1, $zero
    a0 = v0;                                                    // 0x006cb174: move $a0, $v0
    if (a0 == 0) goto label_0x6cb1a8;                           // 0x006cb178: beqz $a0, 0x6cb1a8
    v0 = s1;                                                    // 0x006cb17c: move $v0, $s1
    if (s0 == 0) goto label_0x6cb1ac;                           // 0x006cb180: beqz $s0, 0x6cb1ac
    ra = *(int64_t*)((sp) + 0x20);                              // 0x006cb184: ld $ra, 0x20($sp)
    v0 = *(uint32_t*)(a0);                                      // 0x006cb188: lwu $v0, 0($a0)
    s1 = 1;                                                     // 0x006cb18c: addiu $s1, $zero, 1
    *(uint64_t*)((s0) + 8) = v0;                                // 0x006cb190: sd $v0, 8($s0)
    v1 = *(int32_t*)((a0) + 8);                                 // 0x006cb194: lw $v1, 8($a0)
    *(uint32_t*)((s0) + 0x10) = v1;                             // 0x006cb198: sw $v1, 0x10($s0)
    v0 = *(int32_t*)((a0) + 4);                                 // 0x006cb19c: lw $v0, 4($a0)
    *(uint32_t*)(s0) = v0;                                      // 0x006cb1a0: sw $v0, 0($s0)
    v0 = s1;                                                    // 0x006cb1a4: move $v0, $s1
label_0x6cb1a8:
    ra = *(int64_t*)((sp) + 0x20);                              // 0x006cb1a8: ld $ra, 0x20($sp)
label_0x6cb1ac:
    s1 = *(int64_t*)((sp) + 0x10);                              // 0x006cb1ac: ld $s1, 0x10($sp)
    s0 = *(int64_t*)(sp);                                       // 0x006cb1b0: ld $s0, 0($sp)
    return;                                                     // 0x006cb1b4: jr $ra
    sp = sp + 0x30;                                             // 0x006cb1b8: addiu $sp, $sp, 0x30
}