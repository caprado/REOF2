void func_00173730() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x00173730: addiu $sp, $sp, -0x10
    *(uint64_t*)(sp) = s0;                                      // 0x00173734: sd $s0, 0($sp)
    *(uint64_t*)((sp) + 8) = ra;                                // 0x00173738: sd $ra, 8($sp)
    func_00169af0();  // 169af0                                 // 0x0017373c: jal 0x169af0
    s0 = a0;                                                    // 0x00173740: move $s0, $a0
    a1 = 0xff00 << 16;                                          // 0x00173744: lui $a1, 0xff00
    a0 = s0;                                                    // 0x00173748: move $a0, $s0
    if (v0 == 0) goto label_0x173768;                           // 0x0017374c: beqz $v0, 0x173768
    a1 = 0xff000132;  // a1 | 0x132                             // 0x00173750: ori $a1, $a1, 0x132
    s0 = *(int64_t*)(sp);                                       // 0x00173754: ld $s0, 0($sp)
    a0 = 0;                                                     // 0x00173758: move $a0, $zero
    ra = *(int64_t*)((sp) + 8);                                 // 0x0017375c: ld $ra, 8($sp)
    return func_001698d0();  // Tail call                       // 0x00173760: j 0x1698d0
    sp = sp + 0x10;                                             // 0x00173764: addiu $sp, $sp, 0x10
label_0x173768:
    func_001752e8();  // 1752e8                                 // 0x00173768: jal 0x1752e8
    a1 = 0x2f;                                                  // 0x0017376c: addiu $a1, $zero, 0x2f
    v1 = 1;                                                     // 0x00173770: addiu $v1, $zero, 1
    if (v0 != v1) goto label_0x173790;                          // 0x00173774: bne $v0, $v1, 0x173790
    a0 = s0;                                                    // 0x00173778: move $a0, $s0
    func_00171f80();  // 171f80                                 // 0x0017377c: jal 0x171f80
    /* nop */                                                   // 0x00173780: nop 
    goto label_0x17379c;                                        // 0x00173784: b 0x17379c
    v1 = 1;                                                     // 0x00173788: addiu $v1, $zero, 1
    /* nop */                                                   // 0x0017378c: nop 
label_0x173790:
    func_001737b0();  // 1737b0                                 // 0x00173790: jal 0x1737b0
    /* nop */                                                   // 0x00173794: nop 
    v1 = 1;                                                     // 0x00173798: addiu $v1, $zero, 1
label_0x17379c:
    ra = *(int64_t*)((sp) + 8);                                 // 0x0017379c: ld $ra, 8($sp)
    *(uint32_t*)((s0) + 0x44) = v1;                             // 0x001737a0: sw $v1, 0x44($s0)
    s0 = *(int64_t*)(sp);                                       // 0x001737a4: ld $s0, 0($sp)
    return;                                                     // 0x001737a8: jr $ra
    sp = sp + 0x10;                                             // 0x001737ac: addiu $sp, $sp, 0x10
}