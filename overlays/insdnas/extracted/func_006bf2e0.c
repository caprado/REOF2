void func_006bf2e0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x60;                                            // 0x006bf2e0: addiu $sp, $sp, -0x60
    *(uint64_t*)((sp) + 0x28) = s1;                             // 0x006bf2e4: sd $s1, 0x28($sp)
    s1 = a0;                                                    // 0x006bf2e8: move $s1, $a0
    a0 = sp;                                                    // 0x006bf2ec: move $a0, $sp
    *(uint64_t*)((sp) + 0x20) = s0;                             // 0x006bf2f0: sd $s0, 0x20($sp)
    *(uint64_t*)((sp) + 0x30) = s2;                             // 0x006bf2f4: sd $s2, 0x30($sp)
    s2 = a2;                                                    // 0x006bf2f8: move $s2, $a2
    *(uint64_t*)((sp) + 0x38) = s3;                             // 0x006bf2fc: sd $s3, 0x38($sp)
    s0 = a1;                                                    // 0x006bf300: move $s0, $a1
    *(uint64_t*)((sp) + 0x40) = s4;                             // 0x006bf304: sd $s4, 0x40($sp)
    s4 = 1;                                                     // 0x006bf308: addiu $s4, $zero, 1
    *(uint64_t*)((sp) + 0x48) = s5;                             // 0x006bf30c: sd $s5, 0x48($sp)
    s5 = 1;                                                     // 0x006bf310: addiu $s5, $zero, 1
    *(uint64_t*)((sp) + 0x50) = s6;                             // 0x006bf314: sd $s6, 0x50($sp)
    *(uint64_t*)((sp) + 0x58) = ra;                             // 0x006bf318: sd $ra, 0x58($sp)
    func_006bed70();  // 6bed70                                 // 0x006bf31c: jal 0x6bed70
    s6 = 0x108;                                                 // 0x006bf320: addiu $s6, $zero, 0x108
    s3 = sp + 0x10;                                             // 0x006bf324: addiu $s3, $sp, 0x10
    func_006bed70();  // 6bed70                                 // 0x006bf328: jal 0x6bed70
    a0 = s3;                                                    // 0x006bf32c: move $a0, $s3
    goto label_0x6bf358;                                        // 0x006bf330: b 0x6bf358
    a0 = s1;                                                    // 0x006bf334: move $a0, $s1
label_0x6bf338:
    if (v0 != s4) { s1 = 0x10b; goto label_0x6bf3a8; }          // 0x006bf338: bnel $v0, $s4, 0x6bf3a8
    /* (delay slot executed only when the branch above is taken) */  // 0x006bf33c: addiu $s1, $zero, 0x10b
    v0 = *(int32_t*)((sp) + 0x18);                              // 0x006bf340: lw $v0, 0x18($sp)
    v1 = *(int64_t*)(v0);                                       // 0x006bf344: ld $v1, 0($v0)
    if (v1 == s5) goto label_0x6bf3a8;                          // 0x006bf348: beq $v1, $s5, 0x6bf3a8
    /* nop */                                                   // 0x006bf34c: nop 
    goto label_0x6bf3a8;                                        // 0x006bf350: b 0x6bf3a8
    s1 = 0x10b;                                                 // 0x006bf354: addiu $s1, $zero, 0x10b
label_0x6bf358:
    func_006bd188();  // 6bd188                                 // 0x006bf358: jal 0x6bd188
    a1 = s0;                                                    // 0x006bf35c: move $a1, $s0
    if (v0 < 0) { a0 = s1; goto label_0x6bf388; }               // 0x006bf360: bltzl $v0, 0x6bf388
    /* (delay slot executed only when the branch above is taken) */  // 0x006bf364: move $a0, $s1
    v0 = *(int32_t*)((s0) + 4);                                 // 0x006bf368: lw $v0, 4($s0)
    s1 = 0x107;                                                 // 0x006bf36c: addiu $s1, $zero, 0x107
    v1 = *(int32_t*)((s0) + 8);                                 // 0x006bf370: lw $v1, 8($s0)
    v0 = v0 << 3;                                               // 0x006bf374: sll $v0, $v0, 3
    v1 = v1 + v0;                                               // 0x006bf378: addu $v1, $v1, $v0
    a0 = *(int64_t*)((v1) + -8);                                // 0x006bf37c: ld $a0, -8($v1)
    goto label_0x6bf3a8;                                        // 0x006bf380: b 0x6bf3a8
    if (a0 != 0) s1 = s6;                                       // 0x006bf384: movn $s1, $s6, $a0
label_0x6bf388:
    a1 = s0;                                                    // 0x006bf388: move $a1, $s0
    a2 = s2;                                                    // 0x006bf38c: move $a2, $s2
    a3 = sp;                                                    // 0x006bf390: move $a3, $sp
    func_006c0c88();  // 6c0c88                                 // 0x006bf394: jal 0x6c0c88
    t0 = s3;                                                    // 0x006bf398: move $t0, $s3
    s1 = v0;                                                    // 0x006bf39c: move $s1, $v0
    if (s1 == 0) goto label_0x6bf338;                           // 0x006bf3a0: beqz $s1, 0x6bf338
    v0 = *(int32_t*)((sp) + 0x14);                              // 0x006bf3a4: lw $v0, 0x14($sp)
label_0x6bf3a8:
    func_006bed80();  // 6bed80                                 // 0x006bf3a8: jal 0x6bed80
    a0 = sp;                                                    // 0x006bf3ac: move $a0, $sp
    func_006bed80();  // 6bed80                                 // 0x006bf3b0: jal 0x6bed80
    a0 = s3;                                                    // 0x006bf3b4: move $a0, $s3
    v0 = s1;                                                    // 0x006bf3b8: move $v0, $s1
    s0 = *(int64_t*)((sp) + 0x20);                              // 0x006bf3bc: ld $s0, 0x20($sp)
    s1 = *(int64_t*)((sp) + 0x28);                              // 0x006bf3c0: ld $s1, 0x28($sp)
    s2 = *(int64_t*)((sp) + 0x30);                              // 0x006bf3c4: ld $s2, 0x30($sp)
    s3 = *(int64_t*)((sp) + 0x38);                              // 0x006bf3c8: ld $s3, 0x38($sp)
    s4 = *(int64_t*)((sp) + 0x40);                              // 0x006bf3cc: ld $s4, 0x40($sp)
    s5 = *(int64_t*)((sp) + 0x48);                              // 0x006bf3d0: ld $s5, 0x48($sp)
    s6 = *(int64_t*)((sp) + 0x50);                              // 0x006bf3d4: ld $s6, 0x50($sp)
    ra = *(int64_t*)((sp) + 0x58);                              // 0x006bf3d8: ld $ra, 0x58($sp)
    return;                                                     // 0x006bf3dc: jr $ra
    sp = sp + 0x60;                                             // 0x006bf3e0: addiu $sp, $sp, 0x60
}