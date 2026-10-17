void func_00597010() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    goto label_0x597030;                                        // 0x00597010: b 0x597030
    v0 = ((unsigned)a0 < (unsigned)a1) ? 1 : 0;                 // 0x00597014: sltu $v0, $a0, $a1
label_0x597018:
    v0 = *(uint8_t*)(a0);                                       // 0x00597018: lbu $v0, 0($a0)
    at = (v0 < 0x39) ? 1 : 0;                                   // 0x0059701c: slti $at, $v0, 0x39
    if (at != 0) goto label_0x59703c;                           // 0x00597020: bnez $at, 0x59703c
    v0 = a0;                                                    // 0x00597024: move $v0, $a0
    a0 = a0 + 2;                                                // 0x00597028: addiu $a0, $a0, 2
    v0 = ((unsigned)a0 < (unsigned)a1) ? 1 : 0;                 // 0x0059702c: sltu $v0, $a0, $a1
label_0x597030:
    if (v0 != 0) goto label_0x597018;                           // 0x00597030: bnez $v0, 0x597018
    /* nop */                                                   // 0x00597034: nop 
    v0 = a0;                                                    // 0x00597038: move $v0, $a0
label_0x59703c:
    return;                                                     // 0x0059703c: jr $ra
}