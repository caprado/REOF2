void func_005517e0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x005517e0: addiu $sp, $sp, -0x30
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x005517e4: sd $ra, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x005517e8: sq $s1, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x005517ec: sq $s0, 0($sp)
    v0 = g_0024af5c;  // Global at 0x0024af5c (gp-0x6194)       // 0x005517f0: lh $v0, -0x6194($gp)
    if (v0 != 0) goto label_0x551804;                           // 0x005517f4: bnez $v0, 0x551804
    s1 = a0;                                                    // 0x005517f8: move $s1, $a0
    goto label_0x5518b4;                                        // 0x005517fc: b 0x5518b4
    v0 = 0;                                                     // 0x00551800: move $v0, $zero
label_0x551804:
    v1 = v0 + -1;                                               // 0x00551804: addiu $v1, $v0, -1
    a1 = 0;                                                     // 0x00551808: move $a1, $zero
    g_0024af5c = v1;  // Global at 0x0024af5c (gp-0x6194)       // 0x0055180c: sh $v1, -0x6194($gp)
    v0 = 0x38 << 16;                                            // 0x00551810: lui $v0, 0x38
    v1 = g_0024af5c;  // Global at 0x0024af5c (gp-0x6194)       // 0x00551814: lh $v1, -0x6194($gp)
    v0 = 0x00387fd0;  // v0 + 0x7fd0                            // 0x00551818: addiu $v0, $v0, 0x7fd0
    a2 = 0x1f0;                                                 // 0x0055181c: addiu $a2, $zero, 0x1f0
    v1 = v1 << 2;                                               // 0x00551820: sll $v1, $v1, 2
    v0 = v0 + v1;                                               // 0x00551824: addu $v0, $v0, $v1
    s0 = *(int32_t*)(v0);                                       // 0x00551828: lw $s0, 0($v0)
    func_00107c70();  // 107c70                                 // 0x0055182c: jal 0x107c70
    a0 = s0;                                                    // 0x00551830: move $a0, $s0
    v1 = 0x3c << 16;                                            // 0x00551834: lui $v1, 0x3c
    v0 = 0x1f0;                                                 // 0x00551838: addiu $v0, $zero, 0x1f0
    v1 = 0x003c1620;  // v1 + 0x1620                            // 0x0055183c: addiu $v1, $v1, 0x1620
    v1 = s0 - v1;                                               // 0x00551840: subu $v1, $s0, $v1
    lo = (unsigned)v1 / (unsigned)v0; hi = (unsigned)v1 % (unsigned)v0;  // 0x00551844: divu $zero, $v1, $v0
    /* nop */                                                   // 0x00551848: nop 
    /* nop */                                                   // 0x0055184c: nop 
    v0 = lo;                                                    // 0x00551850: mflo $v0
    *(uint8_t*)((s0) + 6) = v0;                                 // 0x00551854: sb $v0, 6($s0)
    v0 = g_0024af64;  // Global at 0x0024af64 (gp-0x618c)       // 0x00551858: lw $v0, -0x618c($gp)
    if (v0 != 0) goto label_0x551878;                           // 0x0055185c: bnez $v0, 0x551878
    /* nop */                                                   // 0x00551860: nop 
    g_0024af60 = s0;  // Global at 0x0024af60 (gp-0x6190)       // 0x00551864: sw $s0, -0x6190($gp)
    g_0024af64 = s0;  // Global at 0x0024af64 (gp-0x618c)       // 0x00551868: sw $s0, -0x618c($gp)
    *(uint32_t*)((s0) + 0x20) = 0;                              // 0x0055186c: sw $zero, 0x20($s0)
    goto label_0x5518b0;                                        // 0x00551870: b 0x5518b0
    *(uint32_t*)((s0) + 0x1c) = 0;                              // 0x00551874: sw $zero, 0x1c($s0)
label_0x551878:
    if (s1 != 0) goto label_0x551898;                           // 0x00551878: bnez $s1, 0x551898
    /* nop */                                                   // 0x0055187c: nop 
    *(uint32_t*)((s0) + 0x1c) = v0;                             // 0x00551880: sw $v0, 0x1c($s0)
    *(uint32_t*)((s0) + 0x20) = 0;                              // 0x00551884: sw $zero, 0x20($s0)
    v0 = g_0024af64;  // Global at 0x0024af64 (gp-0x618c)       // 0x00551888: lw $v0, -0x618c($gp)
    *(uint32_t*)((v0) + 0x20) = s0;                             // 0x0055188c: sw $s0, 0x20($v0)
    goto label_0x5518b0;                                        // 0x00551890: b 0x5518b0
    g_0024af64 = s0;  // Global at 0x0024af64 (gp-0x618c)       // 0x00551894: sw $s0, -0x618c($gp)
label_0x551898:
    *(uint32_t*)((s0) + 0x1c) = 0;                              // 0x00551898: sw $zero, 0x1c($s0)
    v0 = g_0024af60;  // Global at 0x0024af60 (gp-0x6190)       // 0x0055189c: lw $v0, -0x6190($gp)
    *(uint32_t*)((s0) + 0x20) = v0;                             // 0x005518a0: sw $v0, 0x20($s0)
    v0 = g_0024af60;  // Global at 0x0024af60 (gp-0x6190)       // 0x005518a4: lw $v0, -0x6190($gp)
    *(uint32_t*)((v0) + 0x1c) = s0;                             // 0x005518a8: sw $s0, 0x1c($v0)
    g_0024af60 = s0;  // Global at 0x0024af60 (gp-0x6190)       // 0x005518ac: sw $s0, -0x6190($gp)
label_0x5518b0:
    v0 = s0;                                                    // 0x005518b0: move $v0, $s0
label_0x5518b4:
    ra = *(int64_t*)((sp) + 0x20);                              // 0x005518b4: ld $ra, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x005518b8: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x005518bc: lq $s0, 0($sp)
    return;                                                     // 0x005518c0: jr $ra
    sp = sp + 0x30;                                             // 0x005518c4: addiu $sp, $sp, 0x30
}