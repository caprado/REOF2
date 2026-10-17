void func_001668a0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    v0 = a1 << 3;                                               // 0x001668a0: sll $v0, $a1, 3
    t3 = a2;                                                    // 0x001668a4: move $t3, $a2
    v0 = v0 - a1;                                               // 0x001668a8: subu $v0, $v0, $a1
    v1 = t3 + 7;                                                // 0x001668ac: addiu $v1, $t3, 7
    v0 = v0 << 2;                                               // 0x001668b0: sll $v0, $v0, 2
    t2 = a3;                                                    // 0x001668b4: move $t2, $a3
    v0 = v0 + a1;                                               // 0x001668b8: addu $v0, $v0, $a1
    a2 = (v1 < 0) ? 1 : 0;                                      // 0x001668bc: slti $a2, $v1, 0
    v0 = v0 << 2;                                               // 0x001668c0: sll $v0, $v0, 2
    a3 = t3 + 0xe;                                              // 0x001668c4: addiu $a3, $t3, 0xe
    a0 = a0 + v0;                                               // 0x001668c8: addu $a0, $a0, $v0
    if (a2 != 0) v1 = a3;                                       // 0x001668cc: movn $v1, $a3, $a2
    a0 = a0 + 0x1150;                                           // 0x001668d0: addiu $a0, $a0, 0x1150
    t1 = (t2 < 2) ? 1 : 0;                                      // 0x001668d4: slti $t1, $t2, 2
    a1 = v1 >> 3;                                               // 0x001668d8: sra $a1, $v1, 3
    v0 = *(int32_t*)((a0) + 4);                                 // 0x001668dc: lw $v0, 4($a0)
    if (t1 != 0) goto label_0x1668f8;                           // 0x001668e0: bnez $t1, 0x1668f8
    a2 = *(int32_t*)(a0);                                       // 0x001668e4: lw $a2, 0($a0)
    lo = v0 / t2; hi = v0 % t2;                                 // 0x001668e8: div $zero, $v0, $t2
    if (t2 == 0) { /* break (trap) */ goto label_0x1668f4; }    // 0x001668ec: beqzl $t2, 0x1668f4
    /* (delay slot executed only when the branch above is taken) */  // 0x001668f0: break 0, 7
label_0x1668f4:
    v0 = lo;                                                    // 0x001668f4: mflo $v0
label_0x1668f8:
    lo = v0 / a1; hi = v0 % a1;                                 // 0x001668f8: div $zero, $v0, $a1
    v0 = a2 + v0;                                               // 0x001668fc: addu $v0, $a2, $v0
    *(uint32_t*)((a0) + 0xc) = t3;                              // 0x00166900: sw $t3, 0xc($a0)
    *(uint32_t*)((a0) + 0x10) = t2;                             // 0x00166904: sw $t2, 0x10($a0)
    *(uint32_t*)((a0) + 8) = t0;                                // 0x00166908: sw $t0, 8($a0)
    *(uint32_t*)((a0) + 0x14) = a2;                             // 0x0016690c: sw $a2, 0x14($a0)
    *(uint32_t*)((a0) + 0x18) = v0;                             // 0x00166910: sw $v0, 0x18($a0)
    if (a1 == 0) { /* break (trap) */ goto label_0x16691c; }    // 0x00166914: beqzl $a1, 0x16691c
    /* (delay slot executed only when the branch above is taken) */  // 0x00166918: break 0, 7
label_0x16691c:
    v1 = lo;                                                    // 0x0016691c: mflo $v1
    return;                                                     // 0x00166920: jr $ra
    *(uint32_t*)((a0) + 0x1c) = v1;                             // 0x00166924: sw $v1, 0x1c($a0)
}