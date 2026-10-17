void func_0017b620() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x60;                                            // 0x0017b620: addiu $sp, $sp, -0x60
    *(uint64_t*)((sp) + 0x30) = s0;                             // 0x0017b624: sd $s0, 0x30($sp)
    s0 = a1;                                                    // 0x0017b628: move $s0, $a1
    *(uint64_t*)((sp) + 0x38) = s1;                             // 0x0017b62c: sd $s1, 0x38($sp)
    s1 = s0 + 4;                                                // 0x0017b630: addiu $s1, $s0, 4
    *(uint64_t*)((sp) + 0x40) = s2;                             // 0x0017b634: sd $s2, 0x40($sp)
    s2 = sp + 0x10;                                             // 0x0017b638: addiu $s2, $sp, 0x10
    *(uint64_t*)((sp) + 0x48) = s3;                             // 0x0017b63c: sd $s3, 0x48($sp)
    s3 = a2;                                                    // 0x0017b640: move $s3, $a2
    *(uint64_t*)((sp) + 0x50) = s4;                             // 0x0017b644: sd $s4, 0x50($sp)
    s4 = a0;                                                    // 0x0017b648: move $s4, $a0
    *(uint64_t*)((sp) + 0x58) = ra;                             // 0x0017b64c: sd $ra, 0x58($sp)
    a1 = s2;                                                    // 0x0017b650: move $a1, $s2
    a0 = sp;                                                    // 0x0017b654: move $a0, $sp
    v1 = *(int32_t*)((s0) + 0x48);                              // 0x0017b658: lw $v1, 0x48($s0)
    a3 = *(int32_t*)((s0) + 0x44);                              // 0x0017b65c: lw $a3, 0x44($s0)
    v0 = (unsigned)v1 >> 0x1f;                                  // 0x0017b660: srl $v0, $v1, 0x1f
    a2 = *(int32_t*)(s1);                                       // 0x0017b664: lw $a2, 0($s1)
    v0 = v1 + v0;                                               // 0x0017b668: addu $v0, $v1, $v0
    *(uint32_t*)((sp) + 0x14) = a3;                             // 0x0017b66c: sw $a3, 0x14($sp)
    v0 = v0 >> 1;                                               // 0x0017b670: sra $v0, $v0, 1
    *(uint32_t*)(sp) = a2;                                      // 0x0017b674: sw $a2, 0($sp)
    *(uint32_t*)((sp) + 0x18) = v0;                             // 0x0017b678: sw $v0, 0x18($sp)
    *(uint32_t*)((sp) + 4) = a3;                                // 0x0017b67c: sw $a3, 4($sp)
    *(uint32_t*)((sp) + 8) = v1;                                // 0x0017b680: sw $v1, 8($sp)
    func_0014f370();  // 14f370                                 // 0x0017b684: jal 0x14f370
    *(uint32_t*)((sp) + 0x10) = s3;                             // 0x0017b688: sw $s3, 0x10($sp)
    a3 = *(int32_t*)((s0) + 0x48);                              // 0x0017b68c: lw $a3, 0x48($s0)
    a0 = sp;                                                    // 0x0017b690: move $a0, $sp
    v0 = *(int32_t*)((s0) + 0x44);                              // 0x0017b694: lw $v0, 0x44($s0)
    a1 = s2;                                                    // 0x0017b698: move $a1, $s2
    v1 = *(int32_t*)(s1);                                       // 0x0017b69c: lw $v1, 0($s1)
    a2 = *(int32_t*)((s4) + 0x3c);                              // 0x0017b6a0: lw $a2, 0x3c($s4)
    *(uint32_t*)((sp) + 0x10) = s3;                             // 0x0017b6a4: sw $s3, 0x10($sp)
    *(uint32_t*)(sp) = v1;                                      // 0x0017b6a8: sw $v1, 0($sp)
    *(uint32_t*)((sp) + 0x14) = v0;                             // 0x0017b6ac: sw $v0, 0x14($sp)
    *(uint32_t*)((sp) + 0x18) = a3;                             // 0x0017b6b0: sw $a3, 0x18($sp)
    *(uint32_t*)((sp) + 4) = v0;                                // 0x0017b6b4: sw $v0, 4($sp)
    func_0014fdd0();  // 14fdd0                                 // 0x0017b6b8: jal 0x14fdd0
    *(uint32_t*)((sp) + 8) = a3;                                // 0x0017b6bc: sw $a3, 8($sp)
    s0 = *(int64_t*)((sp) + 0x30);                              // 0x0017b6c0: ld $s0, 0x30($sp)
    s1 = *(int64_t*)((sp) + 0x38);                              // 0x0017b6c4: ld $s1, 0x38($sp)
    s2 = *(int64_t*)((sp) + 0x40);                              // 0x0017b6c8: ld $s2, 0x40($sp)
    s3 = *(int64_t*)((sp) + 0x48);                              // 0x0017b6cc: ld $s3, 0x48($sp)
    s4 = *(int64_t*)((sp) + 0x50);                              // 0x0017b6d0: ld $s4, 0x50($sp)
    ra = *(int64_t*)((sp) + 0x58);                              // 0x0017b6d4: ld $ra, 0x58($sp)
    return;                                                     // 0x0017b6d8: jr $ra
    sp = sp + 0x60;                                             // 0x0017b6dc: addiu $sp, $sp, 0x60
}