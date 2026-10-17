void func_00175630() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    v0 = a1 << 4;                                               // 0x00175630: sll $v0, $a1, 4
    v0 = v0 + a1;                                               // 0x00175634: addu $v0, $v0, $a1
    v0 = v0 << 2;                                               // 0x00175638: sll $v0, $v0, 2
    v0 = v0 + a0;                                               // 0x0017563c: addu $v0, $v0, $a0
    v0 = *(int32_t*)((v0) + 0x1aa8);                            // 0x00175640: lw $v0, 0x1aa8($v0)
    if (v0 != 0) { v0 = *(int32_t*)(v0); goto label_0x175658; } // 0x00175644: bnezl $v0, 0x175658
    /* (delay slot executed only when the branch above is taken) */  // 0x00175648: lw $v0, 0($v0)
    return;                                                     // 0x0017564c: jr $ra
    *(uint32_t*)(a2) = 0;                                       // 0x00175650: sw $zero, 0($a2)
    /* nop */                                                   // 0x00175654: nop 
label_0x175658:
    return;                                                     // 0x00175658: jr $ra
    *(uint32_t*)(a2) = v0;                                      // 0x0017565c: sw $v0, 0($a2)
}