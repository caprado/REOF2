void func_006d6498() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x006d6498: addiu $sp, $sp, -0x30
    *(uint64_t*)(sp) = s0;                                      // 0x006d649c: sd $s0, 0($sp)
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x006d64a0: sd $ra, 0x20($sp)
    s0 = a0;                                                    // 0x006d64a4: move $s0, $a0
    *(uint64_t*)((sp) + 0x10) = s1;                             // 0x006d64a8: sd $s1, 0x10($sp)
    v0 = *(int32_t*)((s0) + 0x14);                              // 0x006d64ac: lw $v0, 0x14($s0)
    v1 = *(int32_t*)((s0) + 0x18);                              // 0x006d64b0: lw $v1, 0x18($s0)
    a0 = *(int32_t*)(s0);                                       // 0x006d64b4: lw $a0, 0($s0)
    v0 = v0 + v1;                                               // 0x006d64b8: addu $v0, $v0, $v1
    v0 = v0 << 2;                                               // 0x006d64bc: sll $v0, $v0, 2
    v0 = v0 + a0;                                               // 0x006d64c0: addu $v0, $v0, $a0
    s1 = *(int32_t*)((v0) + -4);                                // 0x006d64c4: lw $s1, -4($v0)
    *(uint32_t*)((v0) + -4) = 0;                                // 0x006d64c8: sw $zero, -4($v0)
    v0 = *(int32_t*)((s0) + 0x14);                              // 0x006d64cc: lw $v0, 0x14($s0)
    if (v0 != 0) goto label_0x6d653c;                           // 0x006d64d0: bnez $v0, 0x6d653c
    v0 = v0 + -1;                                               // 0x006d64d4: addiu $v0, $v0, -1
    a2 = *(int32_t*)((s0) + 0x10);                              // 0x006d64d8: lw $a2, 0x10($s0)
    a0 = *(int32_t*)(s0);                                       // 0x006d64dc: lw $a0, 0($s0)
    a1 = (unsigned)a2 >> 1;                                     // 0x006d64e0: srl $a1, $a2, 1
    a2 = a2 << 2;                                               // 0x006d64e4: sll $a2, $a2, 2
    func_006def80();  // 6def80                                 // 0x006d64e8: jal 0x6def80
    a1 = a1 << 2;                                               // 0x006d64ec: sll $a1, $a1, 2
    a2 = v0;                                                    // 0x006d64f0: move $a2, $v0
    if (a2 != 0) { a0 = *(int32_t*)((s0) + 0x18); goto label_0x6d650c; }  // 0x006d64f4: bnezl $a2, 0x6d650c
    /* (delay slot executed only when the branch above is taken) */  // 0x006d64f8: lw $a0, 0x18($s0)
    v0 = *(int32_t*)((s0) + 0xa0);                              // 0x006d64fc: lw $v0, 0xa0($s0)
    v0 = v0 + 1;                                                // 0x006d6500: addiu $v0, $v0, 1
    goto label_0x6d65a8;                                        // 0x006d6504: b 0x6d65a8
    *(uint32_t*)((s0) + 0xa0) = v0;                             // 0x006d6508: sw $v0, 0xa0($s0)
label_0x6d650c:
    v0 = *(int64_t*)((s0) + 0x50);                              // 0x006d650c: ld $v0, 0x50($s0)
    v1 = *(int32_t*)((s0) + 0x10);                              // 0x006d6510: lw $v1, 0x10($s0)
    a0 = (unsigned)a0 >> 1;                                     // 0x006d6514: srl $a0, $a0, 1
    v0 = v0 + 1;                                                // 0x006d6518: daddiu $v0, $v0, 1
    a1 = a0 + -1;                                               // 0x006d651c: addiu $a1, $a0, -1
    v1 = (unsigned)v1 >> 1;                                     // 0x006d6520: srl $v1, $v1, 1
    *(uint64_t*)((s0) + 0x50) = v0;                             // 0x006d6524: sd $v0, 0x50($s0)
    *(uint32_t*)((s0) + 0x10) = v1;                             // 0x006d6528: sw $v1, 0x10($s0)
    *(uint32_t*)((s0) + 0x14) = a1;                             // 0x006d652c: sw $a1, 0x14($s0)
    *(uint32_t*)(s0) = a2;                                      // 0x006d6530: sw $a2, 0($s0)
    goto label_0x6d6540;                                        // 0x006d6534: b 0x6d6540
    *(uint32_t*)((s0) + 0x18) = a0;                             // 0x006d6538: sw $a0, 0x18($s0)
label_0x6d653c:
    *(uint32_t*)((s0) + 0x14) = v0;                             // 0x006d653c: sw $v0, 0x14($s0)
label_0x6d6540:
    v0 = *(int32_t*)((s0) + 0xc);                               // 0x006d6540: lw $v0, 0xc($s0)
    a0 = *(int64_t*)((s0) + 0x48);                              // 0x006d6544: ld $a0, 0x48($s0)
    v1 = *(int32_t*)((s0) + 0x14);                              // 0x006d6548: lw $v1, 0x14($s0)
    v0 = v0 + -1;                                               // 0x006d654c: addiu $v0, $v0, -1
    a0 = a0 + 1;                                                // 0x006d6550: daddiu $a0, $a0, 1
    a1 = *(int32_t*)(s0);                                       // 0x006d6554: lw $a1, 0($s0)
    *(uint32_t*)((s0) + 0xc) = v0;                              // 0x006d6558: sw $v0, 0xc($s0)
    v1 = v1 << 2;                                               // 0x006d655c: sll $v1, $v1, 2
    *(uint64_t*)((s0) + 0x48) = a0;                             // 0x006d6560: sd $a0, 0x48($s0)
    v1 = v1 + a1;                                               // 0x006d6564: addu $v1, $v1, $a1
    a0 = *(int32_t*)(v1);                                       // 0x006d6568: lw $a0, 0($v1)
    if (a0 != 0) { v1 = *(int32_t*)((a0) + 4); goto label_0x6d657c; }  // 0x006d656c: bnezl $a0, 0x6d657c
    /* (delay slot executed only when the branch above is taken) */  // 0x006d6570: lw $v1, 4($a0)
    goto label_0x6d65a8;                                        // 0x006d6574: b 0x6d65a8
    *(uint32_t*)(v1) = s1;                                      // 0x006d6578: sw $s1, 0($v1)
label_0x6d657c:
    if (v1 == 0) { *(uint32_t*)((a0) + 4) = s1; goto label_0x6d65a8; }  // 0x006d657c: beqzl $v1, 0x6d65a8
    /* (delay slot executed only when the branch above is taken) */  // 0x006d6580: sw $s1, 4($a0)
    /* nop */                                                   // 0x006d6584: nop 
label_0x6d6588:
    a0 = v1;                                                    // 0x006d6588: move $a0, $v1
    v0 = *(int32_t*)((a0) + 4);                                 // 0x006d658c: lw $v0, 4($a0)
    v1 = v0;                                                    // 0x006d6590: move $v1, $v0
    /* nop */                                                   // 0x006d6594: nop 
    /* nop */                                                   // 0x006d6598: nop 
    if (v0 != 0) goto label_0x6d6588;                           // 0x006d659c: bnez $v0, 0x6d6588
    /* nop */                                                   // 0x006d65a0: nop 
    *(uint32_t*)((a0) + 4) = s1;                                // 0x006d65a4: sw $s1, 4($a0)
label_0x6d65a8:
    ra = *(int64_t*)((sp) + 0x20);                              // 0x006d65a8: ld $ra, 0x20($sp)
    s1 = *(int64_t*)((sp) + 0x10);                              // 0x006d65ac: ld $s1, 0x10($sp)
    s0 = *(int64_t*)(sp);                                       // 0x006d65b0: ld $s0, 0($sp)
    return;                                                     // 0x006d65b4: jr $ra
    sp = sp + 0x30;                                             // 0x006d65b8: addiu $sp, $sp, 0x30
}