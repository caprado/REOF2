void func_006a07d0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x006a07d0: addiu $sp, $sp, -0x20
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x006a07d4: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x006a07d8: sq $s0, 0($sp)
    v0 = *(int8_t*)((a0) + 0xfeb);                              // 0x006a07dc: lb $v0, 0xfeb($a0)
    at = ((unsigned)v0 < (unsigned)8) ? 1 : 0;                  // 0x006a07e0: sltiu $at, $v0, 8
    if (at == 0) goto label_0x6a0880;                           // 0x006a07e4: beqz $at, 0x6a0880
    s0 = a0;                                                    // 0x006a07e8: move $s0, $a0
    v1 = 0x75 << 16;                                            // 0x006a07ec: lui $v1, 0x75
    v0 = v0 << 2;                                               // 0x006a07f0: sll $v0, $v0, 2
    v1 = 0x00753cc0;  // v1 + 0x3cc0                            // 0x006a07f4: addiu $v1, $v1, 0x3cc0
    v0 = v0 + v1;                                               // 0x006a07f8: addu $v0, $v0, $v1
    v0 = *(int32_t*)(v0);                                       // 0x006a07fc: lw $v0, 0($v0)
    /* indirect jump via v0 (switch / jump table) */            // 0x006a0800: jr $v0
    /* nop */                                                   // 0x006a0804: nop 
    func_006a08c0();  // 6a08c0                                 // 0x006a0808: jal 0x6a08c0
    /* nop */                                                   // 0x006a080c: nop 
    goto label_0x6a0884;                                        // 0x006a0810: b 0x6a0884
    a0 = s0;                                                    // 0x006a0814: move $a0, $s0
    func_006a09a0();  // 6a09a0                                 // 0x006a0818: jal 0x6a09a0
    /* nop */                                                   // 0x006a081c: nop 
    goto label_0x6a0880;                                        // 0x006a0820: b 0x6a0880
    /* nop */                                                   // 0x006a0824: nop 
    func_006a0a10();  // 6a0a10                                 // 0x006a0828: jal 0x6a0a10
    /* nop */                                                   // 0x006a082c: nop 
    goto label_0x6a0880;                                        // 0x006a0830: b 0x6a0880
    /* nop */                                                   // 0x006a0834: nop 
    func_006a09e0();  // 6a09e0                                 // 0x006a0838: jal 0x6a09e0
    /* nop */                                                   // 0x006a083c: nop 
    goto label_0x6a0880;                                        // 0x006a0840: b 0x6a0880
    /* nop */                                                   // 0x006a0844: nop 
    func_006a09c0();  // 6a09c0                                 // 0x006a0848: jal 0x6a09c0
    /* nop */                                                   // 0x006a084c: nop 
    goto label_0x6a0880;                                        // 0x006a0850: b 0x6a0880
    /* nop */                                                   // 0x006a0854: nop 
    func_006a09d0();  // 6a09d0                                 // 0x006a0858: jal 0x6a09d0
    /* nop */                                                   // 0x006a085c: nop 
    goto label_0x6a0880;                                        // 0x006a0860: b 0x6a0880
    /* nop */                                                   // 0x006a0864: nop 
    func_006a09f0();  // 6a09f0                                 // 0x006a0868: jal 0x6a09f0
    /* nop */                                                   // 0x006a086c: nop 
    goto label_0x6a0880;                                        // 0x006a0870: b 0x6a0880
    /* nop */                                                   // 0x006a0874: nop 
    func_006a0a00();  // 6a0a00                                 // 0x006a0878: jal 0x6a0a00
    /* nop */                                                   // 0x006a087c: nop 
label_0x6a0880:
    a0 = s0;                                                    // 0x006a0880: move $a0, $s0
label_0x6a0884:
    func_00640760();  // 640760                                 // 0x006a0884: jal 0x640760
    /* nop */                                                   // 0x006a0888: nop 
    func_00601010();  // 601010                                 // 0x006a088c: jal 0x601010
    a0 = s0;                                                    // 0x006a0890: move $a0, $s0
    func_00594500();  // 594500                                 // 0x006a0894: jal 0x594500
    a0 = s0;                                                    // 0x006a0898: move $a0, $s0
    func_00601040();  // 601040                                 // 0x006a089c: jal 0x601040
    a0 = s0;                                                    // 0x006a08a0: move $a0, $s0
    ra = *(int64_t*)((sp) + 0x10);                              // 0x006a08a4: ld $ra, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x006a08a8: lq $s0, 0($sp)
    return;                                                     // 0x006a08ac: jr $ra
    sp = sp + 0x20;                                             // 0x006a08b0: addiu $sp, $sp, 0x20
}