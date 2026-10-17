void func_006b04e0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    a1 = *(int32_t*)((a0) + 0xe8);                              // 0x006b04e0: lw $a1, 0xe8($a0)
    v0 = 0x64;                                                  // 0x006b04e4: addiu $v0, $zero, 0x64
    if (v0 == 0) { /* break (trap) */ goto label_0x6b04f0; }    // 0x006b04e8: beqzl $v0, 0x6b04f0
    /* (delay slot executed only when the branch above is taken) */  // 0x006b04ec: break 0, 7
label_0x6b04f0:
    lo = (unsigned)a1 / (unsigned)v0; hi = (unsigned)a1 % (unsigned)v0;  // 0x006b04f0: divu $zero, $a1, $v0
    v0 = lo;                                                    // 0x006b04f4: mflo $v0
    a0 = v0 + -1;                                               // 0x006b04f8: addiu $a0, $v0, -1
    v1 = ((unsigned)a0 < (unsigned)5) ? 1 : 0;                  // 0x006b04fc: sltiu $v1, $a0, 5
    if (v1 == 0) goto label_0x6b0578;                           // 0x006b0500: beqz $v1, 0x6b0578
    v0 = 0x71 << 16;                                            // 0x006b0504: lui $v0, 0x71
    v1 = a0 << 2;                                               // 0x006b0508: sll $v1, $a0, 2
    v0 = 0x00709200;  // v0 + -0x6e00                           // 0x006b050c: addiu $v0, $v0, -0x6e00
    v1 = v1 + v0;                                               // 0x006b0510: addu $v1, $v1, $v0
    a0 = *(int32_t*)(v1);                                       // 0x006b0514: lw $a0, 0($v1)
    /* indirect jump via a0 (switch / jump table) */            // 0x006b0518: jr $a0
    /* nop */                                                   // 0x006b051c: nop 
label_0x6b0520:
    v1 = a1 + -0xc8;                                            // 0x006b0520: addiu $v1, $a1, -0xc8
    v0 = ((unsigned)v1 < (unsigned)7) ? 1 : 0;                  // 0x006b0524: sltiu $v0, $v1, 7
    if (v0 == 0) goto label_0x6b0578;                           // 0x006b0528: beqz $v0, 0x6b0578
    v0 = 0x71 << 16;                                            // 0x006b052c: lui $v0, 0x71
    v1 = v1 << 2;                                               // 0x006b0530: sll $v1, $v1, 2
    v0 = 0x00709220;  // v0 + -0x6de0                           // 0x006b0534: addiu $v0, $v0, -0x6de0
    v1 = v1 + v0;                                               // 0x006b0538: addu $v1, $v1, $v0
    a0 = *(int32_t*)(v1);                                       // 0x006b053c: lw $a0, 0($v1)
    /* indirect jump via a0 (switch / jump table) */            // 0x006b0540: jr $a0
    /* nop */                                                   // 0x006b0544: nop 
label_0x6b0548:
    return;                                                     // 0x006b0548: jr $ra
    v0 = 1;                                                     // 0x006b054c: addiu $v0, $zero, 1
label_0x6b0550:
    v1 = a1 + -0x12c;                                           // 0x006b0550: addiu $v1, $a1, -0x12c
    v0 = ((unsigned)v1 < (unsigned)8) ? 1 : 0;                  // 0x006b0554: sltiu $v0, $v1, 8
    if (v0 == 0) goto label_0x6b0578;                           // 0x006b0558: beqz $v0, 0x6b0578
    v0 = 0x71 << 16;                                            // 0x006b055c: lui $v0, 0x71
    v1 = v1 << 2;                                               // 0x006b0560: sll $v1, $v1, 2
    v0 = 0x00709240;  // v0 + -0x6dc0                           // 0x006b0564: addiu $v0, $v0, -0x6dc0
    v1 = v1 + v0;                                               // 0x006b0568: addu $v1, $v1, $v0
    a0 = *(int32_t*)(v1);                                       // 0x006b056c: lw $a0, 0($v1)
    /* indirect jump via a0 (switch / jump table) */            // 0x006b0570: jr $a0
    /* nop */                                                   // 0x006b0574: nop 
label_0x6b0578:
    return;                                                     // 0x006b0578: jr $ra
    v0 = 0;                                                     // 0x006b057c: move $v0, $zero
}