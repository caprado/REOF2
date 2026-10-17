void func_00135940() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x00135940: addiu $sp, $sp, -0x10
    *(uint64_t*)(sp) = s0;                                      // 0x00135944: sd $s0, 0($sp)
    s0 = a0;                                                    // 0x00135948: move $s0, $a0
    if (s0 != 0) goto label_0x135970;                           // 0x0013594c: bnez $s0, 0x135970
    *(uint64_t*)((sp) + 8) = ra;                                // 0x00135950: sd $ra, 8($sp)
    a0 = 0x22 << 16;                                            // 0x00135954: lui $a0, 0x22
    s0 = *(int64_t*)(sp);                                       // 0x00135958: ld $s0, 0($sp)
    ra = *(int64_t*)((sp) + 8);                                 // 0x0013595c: ld $ra, 8($sp)
    a0 = 0x002241d8;  // a0 + 0x41d8                            // 0x00135960: addiu $a0, $a0, 0x41d8
    return func_00134ec0();  // Tail call                       // 0x00135964: j 0x134ec0
    sp = sp + 0x10;                                             // 0x00135968: addiu $sp, $sp, 0x10
    /* nop */                                                   // 0x0013596c: nop 
label_0x135970:
    v0 = *(int32_t*)(s0);                                       // 0x00135970: lw $v0, 0($s0)
    v0 = *(int32_t*)((v0) + 0x14);                              // 0x00135974: lw $v0, 0x14($v0)
    if (v0 == 0) { a0 = 0x22 << 16; goto label_0x1359a0; }      // 0x00135978: beqzl $v0, 0x1359a0
    /* (delay slot executed only when the branch above is taken) */  // 0x0013597c: lui $a0, 0x22
    /* call function at address in v0 */                        // 0x00135980: jalr $v0
    a0 = *(int32_t*)((s0) + 4);                                 // 0x00135984: lw $a0, 4($s0)
    a0 = s0;                                                    // 0x00135988: move $a0, $s0
    ra = *(int64_t*)((sp) + 8);                                 // 0x0013598c: ld $ra, 8($sp)
    s0 = *(int64_t*)(sp);                                       // 0x00135990: ld $s0, 0($sp)
    return func_00135780();  // Tail call                       // 0x00135994: j 0x135780
    sp = sp + 0x10;                                             // 0x00135998: addiu $sp, $sp, 0x10
    /* nop */                                                   // 0x0013599c: nop 
label_0x1359a0:
    s0 = *(int64_t*)(sp);                                       // 0x001359a0: ld $s0, 0($sp)
    ra = *(int64_t*)((sp) + 8);                                 // 0x001359a4: ld $ra, 8($sp)
    a0 = a0 + 0x41f8;                                           // 0x001359a8: addiu $a0, $a0, 0x41f8
    return func_00134ec0();  // Tail call                       // 0x001359ac: j 0x134ec0
    sp = sp + 0x10;                                             // 0x001359b0: addiu $sp, $sp, 0x10
}