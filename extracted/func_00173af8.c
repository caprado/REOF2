void func_00173af8() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x00173af8: addiu $sp, $sp, -0x20
    *(uint64_t*)(sp) = s0;                                      // 0x00173afc: sd $s0, 0($sp)
    s0 = a1;                                                    // 0x00173b00: move $s0, $a1
    *(uint64_t*)((sp) + 8) = s1;                                // 0x00173b04: sd $s1, 8($sp)
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x00173b08: sd $ra, 0x10($sp)
    func_00169af0();  // 169af0                                 // 0x00173b0c: jal 0x169af0
    s1 = a0;                                                    // 0x00173b10: move $s1, $a0
    a1 = 0xff00 << 16;                                          // 0x00173b14: lui $a1, 0xff00
    a0 = 0;                                                     // 0x00173b18: move $a0, $zero
    a3 = s0;                                                    // 0x00173b1c: move $a3, $s0
    a1 = 0xff000134;  // a1 | 0x134                             // 0x00173b20: ori $a1, $a1, 0x134
    a2 = 9;                                                     // 0x00173b24: addiu $a2, $zero, 9
    if (v0 == 0) goto label_0x173b48;                           // 0x00173b28: beqz $v0, 0x173b48
    t0 = 0;                                                     // 0x00173b2c: move $t0, $zero
    s0 = *(int64_t*)(sp);                                       // 0x00173b30: ld $s0, 0($sp)
    s1 = *(int64_t*)((sp) + 8);                                 // 0x00173b34: ld $s1, 8($sp)
    ra = *(int64_t*)((sp) + 0x10);                              // 0x00173b38: ld $ra, 0x10($sp)
    return func_001698d0();  // Tail call                       // 0x00173b3c: j 0x1698d0
    sp = sp + 0x20;                                             // 0x00173b40: addiu $sp, $sp, 0x20
    /* nop */                                                   // 0x00173b44: nop 
label_0x173b48:
    a0 = s1;                                                    // 0x00173b48: move $a0, $s1
    s1 = *(int64_t*)((sp) + 8);                                 // 0x00173b4c: ld $s1, 8($sp)
    s0 = *(int64_t*)(sp);                                       // 0x00173b50: ld $s0, 0($sp)
    a1 = 0;                                                     // 0x00173b54: move $a1, $zero
    ra = *(int64_t*)((sp) + 0x10);                              // 0x00173b58: ld $ra, 0x10($sp)
    return func_001778a0();  // Tail call                       // 0x00173b5c: j 0x1778a0
    sp = sp + 0x20;                                             // 0x00173b60: addiu $sp, $sp, 0x20
}