void func_006e9620() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x50;                                            // 0x006e9620: addiu $sp, $sp, -0x50
    *(uint64_t*)((sp) + 0x30) = s3;                             // 0x006e9624: sd $s3, 0x30($sp)
    *(uint64_t*)((sp) + 0x20) = s2;                             // 0x006e9628: sd $s2, 0x20($sp)
    *(uint64_t*)((sp) + 0x10) = s1;                             // 0x006e962c: sd $s1, 0x10($sp)
    s2 = 0;                                                     // 0x006e9630: move $s2, $zero
    *(uint64_t*)(sp) = s0;                                      // 0x006e9634: sd $s0, 0($sp)
    s1 = 0x4805;                                                // 0x006e9638: addiu $s1, $zero, 0x4805
    *(uint64_t*)((sp) + 0x40) = ra;                             // 0x006e963c: sd $ra, 0x40($sp)
    s0 = a0;                                                    // 0x006e9640: move $s0, $a0
    v1 = (s2 < a1) ? 1 : 0;                                     // 0x006e9644: slt $v1, $s2, $a1
    v0 = *(int32_t*)((s0) + 0x114);                             // 0x006e9648: lw $v0, 0x114($s0)
    if (v1 != 0) s1 = a1;                                       // 0x006e964c: movn $s1, $a1, $v1
    v0 = (v0 < s1) ? 1 : 0;                                     // 0x006e9650: slt $v0, $v0, $s1
    if (v0 != 0) goto label_0x6e9674;                           // 0x006e9654: bnez $v0, 0x6e9674
    s3 = 0;                                                     // 0x006e9658: move $s3, $zero
    v1 = *(int32_t*)((s0) + 0x54);                              // 0x006e965c: lw $v1, 0x54($s0)
    v0 = *(int32_t*)((v1) + 0x94);                              // 0x006e9660: lw $v0, 0x94($v1)
    if (v0 != 0) goto label_0x6e96f0;                           // 0x006e9664: bnez $v0, 0x6e96f0
    v0 = 1;                                                     // 0x006e9668: addiu $v0, $zero, 1
    goto label_0x6e967c;                                        // 0x006e966c: b 0x6e967c
    v0 = *(int32_t*)((s0) + 0x48);                              // 0x006e9670: lw $v0, 0x48($s0)
label_0x6e9674:
    v1 = *(int32_t*)((s0) + 0x54);                              // 0x006e9674: lw $v1, 0x54($s0)
    v0 = *(int32_t*)((s0) + 0x48);                              // 0x006e9678: lw $v0, 0x48($s0)
label_0x6e967c:
    if (v0 == 0) goto label_0x6e9694;                           // 0x006e967c: beqz $v0, 0x6e9694
    a0 = *(int32_t*)((v1) + 0x94);                              // 0x006e9680: lw $a0, 0x94($v1)
    if (a0 == 0) goto label_0x6e96b0;                           // 0x006e9684: beqz $a0, 0x6e96b0
    /* nop */                                                   // 0x006e9688: nop 
    s2 = v0 - a0;                                               // 0x006e968c: subu $s2, $v0, $a0
    s3 = 1;                                                     // 0x006e9690: addiu $s3, $zero, 1
label_0x6e9694:
    if (a0 == 0) goto label_0x6e96b0;                           // 0x006e9694: beqz $a0, 0x6e96b0
    /* nop */                                                   // 0x006e9698: nop 
    a2 = *(int32_t*)((v1) + 0x98);                              // 0x006e969c: lw $a2, 0x98($v1)
    func_006def80();  // 6def80                                 // 0x006e96a0: jal 0x6def80
    a1 = s1;                                                    // 0x006e96a4: move $a1, $s1
    goto label_0x6e96bc;                                        // 0x006e96a8: b 0x6e96bc
    a0 = v0;                                                    // 0x006e96ac: move $a0, $v0
label_0x6e96b0:
    func_006def58();  // 6def58                                 // 0x006e96b0: jal 0x6def58
    a0 = s1;                                                    // 0x006e96b4: move $a0, $s1
    a0 = v0;                                                    // 0x006e96b8: move $a0, $v0
label_0x6e96bc:
    if (a0 == 0) goto label_0x6e96f0;                           // 0x006e96bc: beqz $a0, 0x6e96f0
    v0 = 0;                                                     // 0x006e96c0: move $v0, $zero
    v0 = *(int32_t*)((s0) + 0x54);                              // 0x006e96c4: lw $v0, 0x54($s0)
    *(uint32_t*)((v0) + 0x94) = a0;                             // 0x006e96c8: sw $a0, 0x94($v0)
    *(uint32_t*)((s0) + 0x114) = s1;                            // 0x006e96cc: sw $s1, 0x114($s0)
    v0 = *(int32_t*)((s0) + 0x54);                              // 0x006e96d0: lw $v0, 0x54($s0)
    if (s3 == 0) goto label_0x6e96ec;                           // 0x006e96d4: beqz $s3, 0x6e96ec
    *(uint32_t*)((v0) + 0x98) = s1;                             // 0x006e96d8: sw $s1, 0x98($v0)
    v1 = *(int32_t*)((s0) + 0x54);                              // 0x006e96dc: lw $v1, 0x54($s0)
    v0 = *(int32_t*)((v1) + 0x94);                              // 0x006e96e0: lw $v0, 0x94($v1)
    v0 = v0 + s2;                                               // 0x006e96e4: addu $v0, $v0, $s2
    *(uint32_t*)((s0) + 0x48) = v0;                             // 0x006e96e8: sw $v0, 0x48($s0)
label_0x6e96ec:
    v0 = 1;                                                     // 0x006e96ec: addiu $v0, $zero, 1
label_0x6e96f0:
    ra = *(int64_t*)((sp) + 0x40);                              // 0x006e96f0: ld $ra, 0x40($sp)
    s3 = *(int64_t*)((sp) + 0x30);                              // 0x006e96f4: ld $s3, 0x30($sp)
    s2 = *(int64_t*)((sp) + 0x20);                              // 0x006e96f8: ld $s2, 0x20($sp)
    s1 = *(int64_t*)((sp) + 0x10);                              // 0x006e96fc: ld $s1, 0x10($sp)
    s0 = *(int64_t*)(sp);                                       // 0x006e9700: ld $s0, 0($sp)
    return;                                                     // 0x006e9704: jr $ra
    sp = sp + 0x50;                                             // 0x006e9708: addiu $sp, $sp, 0x50
}