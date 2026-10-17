void func_00713280() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x00713280: addiu $sp, $sp, -0x10
    *(uint64_t*)(sp) = s0;                                      // 0x00713284: sd $s0, 0($sp)
    s0 = a0;                                                    // 0x00713288: move $s0, $a0
    *(uint64_t*)((sp) + 8) = ra;                                // 0x0071328c: sd $ra, 8($sp)
    func_00714330();  // 714330                                 // 0x00713290: jal 0x714330
    a0 = 0xc;                                                   // 0x00713294: addiu $a0, $zero, 0xc
    a1 = 0;                                                     // 0x00713298: move $a1, $zero
    v1 = v0;                                                    // 0x0071329c: move $v1, $v0
    v0 = 0x258;                                                 // 0x007132a0: addiu $v0, $zero, 0x258
    *(uint32_t*)(s0) = v1;                                      // 0x007132a4: sw $v1, 0($s0)
    if (v1 == 0) goto label_0x7132bc;                           // 0x007132a8: beqz $v1, 0x7132bc
    a0 = v1;                                                    // 0x007132ac: move $a0, $v1
    func_00714288();  // 714288                                 // 0x007132b0: jal 0x714288
    a2 = 0xc;                                                   // 0x007132b4: addiu $a2, $zero, 0xc
    v0 = 0;                                                     // 0x007132b8: move $v0, $zero
label_0x7132bc:
    s0 = *(int64_t*)(sp);                                       // 0x007132bc: ld $s0, 0($sp)
    ra = *(int64_t*)((sp) + 8);                                 // 0x007132c0: ld $ra, 8($sp)
    return;                                                     // 0x007132c4: jr $ra
    sp = sp + 0x10;                                             // 0x007132c8: addiu $sp, $sp, 0x10
}