void func_00174808() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x00174808: addiu $sp, $sp, -0x20
    *(uint64_t*)(sp) = s0;                                      // 0x0017480c: sd $s0, 0($sp)
    s0 = a1;                                                    // 0x00174810: move $s0, $a1
    *(uint64_t*)((sp) + 8) = s1;                                // 0x00174814: sd $s1, 8($sp)
    s1 = a0;                                                    // 0x00174818: move $s1, $a0
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x0017481c: sd $ra, 0x10($sp)
    func_00169af0();  // 169af0                                 // 0x00174820: jal 0x169af0
    *(uint32_t*)(s0) = 0;                                       // 0x00174824: sw $zero, 0($s0)
    a1 = 0xff00 << 16;                                          // 0x00174828: lui $a1, 0xff00
    if (v0 == 0) goto label_0x174850;                           // 0x0017482c: beqz $v0, 0x174850
    a0 = 0;                                                     // 0x00174830: move $a0, $zero
    s0 = *(int64_t*)(sp);                                       // 0x00174834: ld $s0, 0($sp)
    a1 = 0xff000155;  // a1 | 0x155                             // 0x00174838: ori $a1, $a1, 0x155
    s1 = *(int64_t*)((sp) + 8);                                 // 0x0017483c: ld $s1, 8($sp)
    ra = *(int64_t*)((sp) + 0x10);                              // 0x00174840: ld $ra, 0x10($sp)
    return func_001698d0();  // Tail call                       // 0x00174844: j 0x1698d0
    sp = sp + 0x20;                                             // 0x00174848: addiu $sp, $sp, 0x20
    /* nop */                                                   // 0x0017484c: nop 
label_0x174850:
    a0 = *(int32_t*)((s1) + 0x2ab0);                            // 0x00174850: lw $a0, 0x2ab0($s1)
    func_00174878();  // 174878                                 // 0x00174854: jal 0x174878
    a1 = s0;                                                    // 0x00174858: move $a1, $s0
    v0 = 0;                                                     // 0x0017485c: move $v0, $zero
    s0 = *(int64_t*)(sp);                                       // 0x00174860: ld $s0, 0($sp)
    s1 = *(int64_t*)((sp) + 8);                                 // 0x00174864: ld $s1, 8($sp)
    ra = *(int64_t*)((sp) + 0x10);                              // 0x00174868: ld $ra, 0x10($sp)
    return;                                                     // 0x0017486c: jr $ra
    sp = sp + 0x20;                                             // 0x00174870: addiu $sp, $sp, 0x20
}