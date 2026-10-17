void func_00176938() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    t0 = *(int32_t*)((a1) + 0xc);                               // 0x00176938: lw $t0, 0xc($a1)
    t3 = 0xa;                                                   // 0x0017693c: addiu $t3, $zero, 0xa
    t4 = *(int32_t*)((a1) + 0x10);                              // 0x00176940: lw $t4, 0x10($a1)
    t1 = 3 << 16;                                               // 0x00176944: lui $t1, 3
    lo = t0 / t3; hi = t0 % t3;                                 // 0x00176948: div $zero, $t0, $t3
    t2 = *(int32_t*)((a1) + 8);                                 // 0x0017694c: lw $t2, 8($a1)
    t1 = 0x00034b54;  // t1 | 0x4b54                            // 0x00176950: ori $t1, $t1, 0x4b54
    v0 = t0 << 3;                                               // 0x00176954: sll $v0, $t0, 3
    v0 = v0 - t0;                                               // 0x00176958: subu $v0, $v0, $t0
    v1 = t4 << 4;                                               // 0x0017695c: sll $v1, $t4, 4
    t0 = v0 << 8;                                               // 0x00176960: sll $t0, $v0, 8
    v1 = v1 - t4;                                               // 0x00176964: subu $v1, $v1, $t4
    v0 = v0 + t0;                                               // 0x00176968: addu $v0, $v0, $t0
    t0 = *(int32_t*)((a1) + 0x14);                              // 0x0017696c: lw $t0, 0x14($a1)
    v1 = v1 << 1;                                               // 0x00176970: sll $v1, $v1, 1
    v0 = v0 << 1;                                               // 0x00176974: sll $v0, $v0, 1
    if (t3 == 0) { /* break (trap) */ goto label_0x176980; }    // 0x00176978: beqzl $t3, 0x176980
    /* (delay slot executed only when the branch above is taken) */  // 0x0017697c: break 0, 7
label_0x176980:
    t5 = lo;                                                    // 0x00176980: mflo $t5
    t2 = lo = (uint64_t)t2 * t1; hi = high32;                   // 0x00176984: mult $t2, $t2, $t1
    v1 = v1 + t5;                                               // 0x00176988: addu $v1, $v1, $t5
    t1 = *(int32_t*)((a1) + 0x18);                              // 0x0017698c: lw $t1, 0x18($a1)
    v1 = v1 << 1;                                               // 0x00176990: sll $v1, $v1, 1
    t0 = t0 + t1;                                               // 0x00176994: addu $t0, $t0, $t1
    t2 = t2 + v0;                                               // 0x00176998: addu $t2, $t2, $v0
    v1 = v1 + t2;                                               // 0x0017699c: addu $v1, $v1, $t2
    v1 = v1 + t0;                                               // 0x001769a0: addu $v1, $v1, $t0
    v0 = v1 << 5;                                               // 0x001769a4: sll $v0, $v1, 5
    v0 = v0 - v1;                                               // 0x001769a8: subu $v0, $v0, $v1
    v0 = v0 << 2;                                               // 0x001769ac: sll $v0, $v0, 2
    v0 = v0 + v1;                                               // 0x001769b0: addu $v0, $v0, $v1
    v0 = v0 << 3;                                               // 0x001769b4: sll $v0, $v0, 3
    *(uint32_t*)(a2) = v0;                                      // 0x001769b8: sw $v0, 0($a2)
    return;                                                     // 0x001769bc: jr $ra
    *(uint32_t*)(a3) = a0;                                      // 0x001769c0: sw $a0, 0($a3)
}