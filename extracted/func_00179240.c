void func_00179240() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x00179240: addiu $sp, $sp, -0x20
    *(uint64_t*)(sp) = s0;                                      // 0x00179244: sd $s0, 0($sp)
    s0 = a1;                                                    // 0x00179248: move $s0, $a1
    *(uint64_t*)((sp) + 8) = s1;                                // 0x0017924c: sd $s1, 8($sp)
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x00179250: sd $ra, 0x10($sp)
    v0 = *(int32_t*)((a0) + 4);                                 // 0x00179254: lw $v0, 4($a0)
    func_00178f58();  // 178f58                                 // 0x00179258: jal 0x178f58
    s1 = v0 + 0x40;                                             // 0x0017925c: addiu $s1, $v0, 0x40
    a0 = s0;                                                    // 0x00179260: move $a0, $s0
    a1 = 0;                                                     // 0x00179264: move $a1, $zero
    if (v0 == 0) goto label_0x17929c;                           // 0x00179268: beqz $v0, 0x17929c
    a2 = 0xd;                                                   // 0x0017926c: addiu $a2, $zero, 0xd
    func_00107c70();  // 107c70                                 // 0x00179270: jal 0x107c70
    /* nop */                                                   // 0x00179274: nop 
    v0 = 1;                                                     // 0x00179278: addiu $v0, $zero, 1
    /* ldl $v1, 7($s1) */                                       // 0x0017927c: ldl $v1, 7($s1)
    /* ldr $v1, 0($s1) */                                       // 0x00179280: ldr $v1, 0($s1)
    /* lwl $a0, 0xb($s1) */                                     // 0x00179284: lwl $a0, 0xb($s1)
    /* lwr $a0, 8($s1) */                                       // 0x00179288: lwr $a0, 8($s1)
    /* sdl $v1, 7($s0) */                                       // 0x0017928c: sdl $v1, 7($s0)
    /* sdr $v1, 0($s0) */                                       // 0x00179290: sdr $v1, 0($s0)
    /* swl $a0, 0xb($s0) */                                     // 0x00179294: swl $a0, 0xb($s0)
    /* swr $a0, 8($s0) */                                       // 0x00179298: swr $a0, 8($s0)
label_0x17929c:
    s0 = *(int64_t*)(sp);                                       // 0x0017929c: ld $s0, 0($sp)
    s1 = *(int64_t*)((sp) + 8);                                 // 0x001792a0: ld $s1, 8($sp)
    ra = *(int64_t*)((sp) + 0x10);                              // 0x001792a4: ld $ra, 0x10($sp)
    return;                                                     // 0x001792a8: jr $ra
    sp = sp + 0x20;                                             // 0x001792ac: addiu $sp, $sp, 0x20
}