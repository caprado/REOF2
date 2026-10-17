void func_0068c420() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    v0 = a0 & 0xff;                                             // 0x0068c420: andi $v0, $a0, 0xff
    v1 = v0 << 6;                                               // 0x0068c424: sll $v1, $v0, 6
    v0 = 0x39 << 16;                                            // 0x0068c428: lui $v0, 0x39
    v0 = 0x00396e10;  // v0 + 0x6e10                            // 0x0068c42c: addiu $v0, $v0, 0x6e10
    v1 = v0 + v1;                                               // 0x0068c430: addu $v1, $v0, $v1
    v0 = *(int8_t*)(v1);                                        // 0x0068c434: lb $v0, 0($v1)
    if (v0 != 0) goto label_0x68c448;                           // 0x0068c438: bnez $v0, 0x68c448
    v0 = 0;                                                     // 0x0068c43c: move $v0, $zero
    goto label_0x68c44c;                                        // 0x0068c440: b 0x68c44c
    /* nop */                                                   // 0x0068c444: nop 
label_0x68c448:
    v0 = *(uint8_t*)((v1) + 5);                                 // 0x0068c448: lbu $v0, 5($v1)
label_0x68c44c:
    return;                                                     // 0x0068c44c: jr $ra
}