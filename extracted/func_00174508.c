void func_00174508() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    v1 = *(int32_t*)((a0) + 0x2ab0);                            // 0x00174508: lw $v1, 0x2ab0($a0)
    if (v1 == 0) goto label_0x17452c;                           // 0x0017450c: beqz $v1, 0x17452c
    /* nop */                                                   // 0x00174510: nop 
    v0 = *(int32_t*)((v1) + 0xda4);                             // 0x00174514: lw $v0, 0xda4($v1)
    if (v0 < 0) { *(uint32_t*)((v1) + 0xda4) = a1; goto label_0x174520; }  // 0x00174518: bltzl $v0, 0x174520
    /* (delay slot executed only when the branch above is taken) */  // 0x0017451c: sw $a1, 0xda4($v1)
label_0x174520:
    v0 = *(int32_t*)((v1) + 0xda8);                             // 0x00174520: lw $v0, 0xda8($v1)
    if (v0 < 0) { *(uint32_t*)((v1) + 0xda8) = a2; goto label_0x17452c; }  // 0x00174524: bltzl $v0, 0x17452c
    /* (delay slot executed only when the branch above is taken) */  // 0x00174528: sw $a2, 0xda8($v1)
label_0x17452c:
    return;                                                     // 0x0017452c: jr $ra
}