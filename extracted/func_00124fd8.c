void func_00124fd8() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x00124fd8: addiu $sp, $sp, -0x10
    v1 = a0 + 0x48;                                             // 0x00124fdc: addiu $v1, $a0, 0x48
    *(uint64_t*)((sp) + 8) = ra;                                // 0x00124fe0: sd $ra, 8($sp)
    a1 = a1 << 1;                                               // 0x00124fe4: sll $a1, $a1, 1
    *(uint64_t*)(sp) = s0;                                      // 0x00124fe8: sd $s0, 0($sp)
    a2 = a1;                                                    // 0x00124fec: move $a2, $a1
    v0 = *(int32_t*)((v1) + 0x20);                              // 0x00124ff0: lw $v0, 0x20($v1)
    a3 = *(int32_t*)((v1) + 0x14);                              // 0x00124ff4: lw $a3, 0x14($v1)
    t0 = *(int32_t*)((v1) + 0x1c);                              // 0x00124ff8: lw $t0, 0x1c($v1)
    v0 = v0 << 1;                                               // 0x00124ffc: sll $v0, $v0, 1
    s0 = *(int32_t*)((a0) + 8);                                 // 0x00125000: lw $s0, 8($a0)
    a3 = a3 + v0;                                               // 0x00125004: addu $a3, $a3, $v0
    a1 = *(int32_t*)(v1);                                       // 0x00125008: lw $a1, 0($v1)
    t0 = t0 << 1;                                               // 0x0012500c: sll $t0, $t0, 1
    a0 = s0;                                                    // 0x00125010: move $a0, $s0
    func_00134c90();  // 134c90                                 // 0x00125014: jal 0x134c90
    t0 = a3 + t0;                                               // 0x00125018: addu $t0, $a3, $t0
    a0 = s0;                                                    // 0x0012501c: move $a0, $s0
    ra = *(int64_t*)((sp) + 8);                                 // 0x00125020: ld $ra, 8($sp)
    s0 = *(int64_t*)(sp);                                       // 0x00125024: ld $s0, 0($sp)
    return func_00134cc0();  // Tail call                       // 0x00125028: j 0x134cc0
    sp = sp + 0x10;                                             // 0x0012502c: addiu $sp, $sp, 0x10
}