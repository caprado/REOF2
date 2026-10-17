void func_006c5050() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x50;                                            // 0x006c5050: addiu $sp, $sp, -0x50
    *(uint64_t*)((sp) + 0x28) = s1;                             // 0x006c5054: sd $s1, 0x28($sp)
    s1 = sp + 0x10;                                             // 0x006c5058: addiu $s1, $sp, 0x10
    *(uint64_t*)((sp) + 0x20) = s0;                             // 0x006c505c: sd $s0, 0x20($sp)
    s0 = a3;                                                    // 0x006c5060: move $s0, $a3
    *(uint64_t*)((sp) + 0x30) = s2;                             // 0x006c5064: sd $s2, 0x30($sp)
    s2 = a2;                                                    // 0x006c5068: move $s2, $a2
    *(uint64_t*)((sp) + 0x38) = s3;                             // 0x006c506c: sd $s3, 0x38($sp)
    s3 = a0;                                                    // 0x006c5070: move $s3, $a0
    *(uint64_t*)((sp) + 0x40) = s4;                             // 0x006c5074: sd $s4, 0x40($sp)
    s4 = a1;                                                    // 0x006c5078: move $s4, $a1
    a0 = s1;                                                    // 0x006c507c: move $a0, $s1
    a2 = 0x10;                                                  // 0x006c5080: addiu $a2, $zero, 0x10
    *(uint64_t*)((sp) + 0x48) = ra;                             // 0x006c5084: sd $ra, 0x48($sp)
    func_006c8d20();  // 6c8d20                                 // 0x006c5088: jal 0x6c8d20
    a1 = 0;                                                     // 0x006c508c: move $a1, $zero
    v0 = *(int32_t*)(s0);                                       // 0x006c5090: lw $v0, 0($s0)
    v1 = *(int32_t*)((s0) + 4);                                 // 0x006c5094: lw $v1, 4($s0)
    a0 = 0x6e << 16;                                            // 0x006c5098: lui $a0, 0x6e
    a2 = s1;                                                    // 0x006c509c: move $a2, $s1
    a3 = s3;                                                    // 0x006c50a0: move $a3, $s3
    a1 = 0;                                                     // 0x006c50a4: move $a1, $zero
    a0 = 0x006da5c0;  // a0 + -0x5a40                           // 0x006c50a8: addiu $a0, $a0, -0x5a40
    *(uint32_t*)((sp) + 0x14) = s4;                             // 0x006c50ac: sw $s4, 0x14($sp)
    *(uint32_t*)((sp) + 0x18) = s2;                             // 0x006c50b0: sw $s2, 0x18($sp)
    *(uint32_t*)(sp) = v0;                                      // 0x006c50b4: sw $v0, 0($sp)
    *(uint32_t*)((sp) + 4) = v1;                                // 0x006c50b8: sw $v1, 4($sp)
    *(uint32_t*)((sp) + 8) = 0;                                 // 0x006c50bc: sw $zero, 8($sp)
    func_006b7fa8();  // 6b7fa8                                 // 0x006c50c0: jal 0x6b7fa8
    *(uint32_t*)((sp) + 0x1c) = sp;                             // 0x006c50c4: sw $sp, 0x1c($sp)
    func_006b7d00();  // 6b7d00                                 // 0x006c50c8: jal 0x6b7d00
    a0 = v0;                                                    // 0x006c50cc: move $a0, $v0
    s0 = *(int64_t*)((sp) + 0x20);                              // 0x006c50d0: ld $s0, 0x20($sp)
    s1 = *(int64_t*)((sp) + 0x28);                              // 0x006c50d4: ld $s1, 0x28($sp)
    s2 = *(int64_t*)((sp) + 0x30);                              // 0x006c50d8: ld $s2, 0x30($sp)
    s3 = *(int64_t*)((sp) + 0x38);                              // 0x006c50dc: ld $s3, 0x38($sp)
    s4 = *(int64_t*)((sp) + 0x40);                              // 0x006c50e0: ld $s4, 0x40($sp)
    ra = *(int64_t*)((sp) + 0x48);                              // 0x006c50e4: ld $ra, 0x48($sp)
    return;                                                     // 0x006c50e8: jr $ra
    sp = sp + 0x50;                                             // 0x006c50ec: addiu $sp, $sp, 0x50
}