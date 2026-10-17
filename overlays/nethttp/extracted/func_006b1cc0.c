void func_006b1cc0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    a1 = *(int32_t*)((a0) + 0xe8);                              // 0x006b1cc0: lw $a1, 0xe8($a0)
    v0 = 0x64;                                                  // 0x006b1cc4: addiu $v0, $zero, 0x64
    if (v0 == 0) { /* break (trap) */ goto label_0x6b1cd0; }    // 0x006b1cc8: beqzl $v0, 0x6b1cd0
    /* (delay slot executed only when the branch above is taken) */  // 0x006b1ccc: break 0, 7
label_0x6b1cd0:
    lo = (unsigned)a1 / (unsigned)v0; hi = (unsigned)a1 % (unsigned)v0;  // 0x006b1cd0: divu $zero, $a1, $v0
    v0 = lo;                                                    // 0x006b1cd4: mflo $v0
    a0 = v0 + -1;                                               // 0x006b1cd8: addiu $a0, $v0, -1
    v1 = ((unsigned)a0 < (unsigned)5) ? 1 : 0;                  // 0x006b1cdc: sltiu $v1, $a0, 5
    if (v1 == 0) goto label_0x6b1d08;                           // 0x006b1ce0: beqz $v1, 0x6b1d08
    v0 = 0x71 << 16;                                            // 0x006b1ce4: lui $v0, 0x71
    v1 = a0 << 2;                                               // 0x006b1ce8: sll $v1, $a0, 2
    v0 = 0x007092b0;  // v0 + -0x6d50                           // 0x006b1cec: addiu $v0, $v0, -0x6d50
    v1 = v1 + v0;                                               // 0x006b1cf0: addu $v1, $v1, $v0
    a0 = *(int32_t*)(v1);                                       // 0x006b1cf4: lw $a0, 0($v1)
    /* indirect jump via a0 (switch / jump table) */            // 0x006b1cf8: jr $a0
    /* nop */                                                   // 0x006b1cfc: nop 
label_0x6b1d00:
    v0 = a1 + -0x12c;                                           // 0x006b1d00: addiu $v0, $a1, -0x12c
    v0 = ((unsigned)v0 < (unsigned)8) ? 1 : 0;                  // 0x006b1d04: sltiu $v0, $v0, 8
label_0x6b1d08:
    return;                                                     // 0x006b1d08: jr $ra
    v0 = 0;                                                     // 0x006b1d0c: move $v0, $zero
}