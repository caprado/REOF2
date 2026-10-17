void func_005db330() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x005db330: addiu $sp, $sp, -0x20
    v1 = 1;                                                     // 0x005db334: addiu $v1, $zero, 1
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x005db338: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x005db33c: sq $s0, 0($sp)
    a1 = *(uint8_t*)((a0) + 0xa);                               // 0x005db340: lbu $a1, 0xa($a0)
    if (a1 == v1) goto label_0x5db380;                          // 0x005db344: beq $a1, $v1, 0x5db380
    s0 = a0;                                                    // 0x005db348: move $s0, $a0
    if (a1 == 0) goto label_0x5db35c;                           // 0x005db34c: beqz $a1, 0x5db35c
    /* nop */                                                   // 0x005db350: nop 
    goto label_0x5db3ac;                                        // 0x005db354: b 0x5db3ac
    ra = *(int64_t*)((sp) + 0x10);                              // 0x005db358: ld $ra, 0x10($sp)
label_0x5db35c:
    v0 = a1 + 1;                                                // 0x005db35c: addiu $v0, $a1, 1
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x005db360: mtc1 $zero, $f12
    a1 = 4;                                                     // 0x005db364: addiu $a1, $zero, 4
    func_005decc0();  // 5decc0                                 // 0x005db368: jal 0x5decc0
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x005db36c: sb $v0, 0xa($s0)
    func_0055efb0();  // 55efb0                                 // 0x005db370: jal 0x55efb0
    a0 = s0;                                                    // 0x005db374: move $a0, $s0
    goto label_0x5db3a8;                                        // 0x005db378: b 0x5db3a8
    /* nop */                                                   // 0x005db37c: nop 
label_0x5db380:
    v0 = 0x3f80 << 16;                                          // 0x005db380: lui $v0, 0x3f80
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x005db384: mtc1 $v0, $f12
    func_0055eb00();  // 55eb00                                 // 0x005db388: jal 0x55eb00
    /* nop */                                                   // 0x005db38c: nop 
    v1 = (int64_t)v0 << 0x38;                                   // 0x005db390: dsll32 $v1, $v0, 0x18
    v1 = (int64_t)v1 >> 0x38;                                   // 0x005db394: dsra32 $v1, $v1, 0x18
    if (v1 <= 0) goto label_0x5db3a8;                           // 0x005db398: blez $v1, 0x5db3a8
    a0 = s0;                                                    // 0x005db39c: move $a0, $s0
    func_005de340();  // 5de340                                 // 0x005db3a0: jal 0x5de340
    /* nop */                                                   // 0x005db3a4: nop 
label_0x5db3a8:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x005db3a8: ld $ra, 0x10($sp)
label_0x5db3ac:
    s0 = *(vec128_t*)(sp);                                      // 0x005db3ac: lq $s0, 0($sp)
    return;                                                     // 0x005db3b0: jr $ra
    sp = sp + 0x20;                                             // 0x005db3b4: addiu $sp, $sp, 0x20
}