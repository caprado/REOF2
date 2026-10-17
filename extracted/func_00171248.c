void func_00171248() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    t1 = *(int32_t*)((a0) + 0x1b30);                            // 0x00171248: lw $t1, 0x1b30($a0)
    t1 = t1 + 0xa48;                                            // 0x0017124c: addiu $t1, $t1, 0xa48
    v1 = *(int32_t*)((t1) + 0x18);                              // 0x00171250: lw $v1, 0x18($t1)
    *(uint32_t*)(a1) = v1;                                      // 0x00171254: sw $v1, 0($a1)
    v0 = *(int32_t*)((t1) + 0xc);                               // 0x00171258: lw $v0, 0xc($t1)
    v0 = v0 << 0xb;                                             // 0x0017125c: sll $v0, $v0, 0xb
    *(uint32_t*)(a3) = v0;                                      // 0x00171260: sw $v0, 0($a3)
    a0 = *(int32_t*)((t1) + 0x10);                              // 0x00171264: lw $a0, 0x10($t1)
    v1 = *(int32_t*)((t1) + 0xc);                               // 0x00171268: lw $v1, 0xc($t1)
    a1 = *(int32_t*)((t1) + 0x14);                              // 0x0017126c: lw $a1, 0x14($t1)
    v1 = v1 + a0;                                               // 0x00171270: addu $v1, $v1, $a0
    v0 = *(int32_t*)((t1) + 0x18);                              // 0x00171274: lw $v0, 0x18($t1)
    v1 = v1 << 0xb;                                             // 0x00171278: sll $v1, $v1, 0xb
    v1 = v1 + a1;                                               // 0x0017127c: addu $v1, $v1, $a1
    if (v0 == 0) { /* break (trap) */ goto label_0x171288; }    // 0x00171280: beqzl $v0, 0x171288
    /* (delay slot executed only when the branch above is taken) */  // 0x00171284: break 0, 7
label_0x171288:
    lo = v1 / v0; hi = v1 % v0;                                 // 0x00171288: div $zero, $v1, $v0
    a0 = hi;                                                    // 0x0017128c: mfhi $a0
    *(uint32_t*)(a2) = a0;                                      // 0x00171290: sw $a0, 0($a2)
    v0 = *(int32_t*)((t1) + 0x10);                              // 0x00171294: lw $v0, 0x10($t1)
    v1 = *(int32_t*)((t1) + 0x14);                              // 0x00171298: lw $v1, 0x14($t1)
    v0 = v0 << 0xb;                                             // 0x0017129c: sll $v0, $v0, 0xb
    v0 = v0 + v1;                                               // 0x001712a0: addu $v0, $v0, $v1
    return;                                                     // 0x001712a4: jr $ra
    *(uint32_t*)(t0) = v0;                                      // 0x001712a8: sw $v0, 0($t0)
}