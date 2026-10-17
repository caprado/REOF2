void func_00162290() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x00162290: addiu $sp, $sp, -0x10
    *(uint64_t*)(sp) = s0;                                      // 0x00162294: sd $s0, 0($sp)
    *(uint64_t*)((sp) + 8) = ra;                                // 0x00162298: sd $ra, 8($sp)
    func_0015fc80();  // 15fc80                                 // 0x0016229c: jal 0x15fc80
    s0 = a0;                                                    // 0x001622a0: move $s0, $a0
    a1 = 1;                                                     // 0x001622a4: addiu $a1, $zero, 1
    if (v0 != 0) goto label_0x1622c8;                           // 0x001622a8: bnez $v0, 0x1622c8
    a0 = s0;                                                    // 0x001622ac: move $a0, $s0
    a0 = 0x23 << 16;                                            // 0x001622b0: lui $a0, 0x23
    s0 = *(int64_t*)(sp);                                       // 0x001622b4: ld $s0, 0($sp)
    ra = *(int64_t*)((sp) + 8);                                 // 0x001622b8: ld $ra, 8($sp)
    a0 = 0x00228a18;  // a0 + -0x75e8                           // 0x001622bc: addiu $a0, $a0, -0x75e8
    return func_00163410();  // Tail call                       // 0x001622c0: j 0x163410
    sp = sp + 0x10;                                             // 0x001622c4: addiu $sp, $sp, 0x10
label_0x1622c8:
    func_001627b8();  // 1627b8                                 // 0x001622c8: jal 0x1627b8
    /* nop */                                                   // 0x001622cc: nop 
    a0 = s0;                                                    // 0x001622d0: move $a0, $s0
    func_0015ef30();  // 15ef30                                 // 0x001622d4: jal 0x15ef30
    a1 = *(int32_t*)((s0) + 0x12c);                             // 0x001622d8: lw $a1, 0x12c($s0)
    func_0015f270();  // 15f270                                 // 0x001622dc: jal 0x15f270
    a0 = s0;                                                    // 0x001622e0: move $a0, $s0
    func_0013cbd0();  // 13cbd0                                 // 0x001622e4: jal 0x13cbd0
    a0 = *(int32_t*)((s0) + 0x4c);                              // 0x001622e8: lw $a0, 0x4c($s0)
    v0 = *(int32_t*)((s0) + 0x128);                             // 0x001622ec: lw $v0, 0x128($s0)
    if (v0 == 0) goto label_0x162308;                           // 0x001622f0: beqz $v0, 0x162308
    a0 = v0;                                                    // 0x001622f4: move $a0, $v0
    v0 = *(int32_t*)(v0);                                       // 0x001622f8: lw $v0, 0($v0)
    v1 = *(int32_t*)((v0) + 0x14);                              // 0x001622fc: lw $v1, 0x14($v0)
    /* call function at address in v1 */                        // 0x00162300: jalr $v1
    /* nop */                                                   // 0x00162304: nop 
label_0x162308:
    a0 = s0;                                                    // 0x00162308: move $a0, $s0
    s0 = *(int64_t*)(sp);                                       // 0x0016230c: ld $s0, 0($sp)
    ra = *(int64_t*)((sp) + 8);                                 // 0x00162310: ld $ra, 8($sp)
    return func_0015bc68();  // Tail call                       // 0x00162314: j 0x15bc68
    sp = sp + 0x10;                                             // 0x00162318: addiu $sp, $sp, 0x10
}