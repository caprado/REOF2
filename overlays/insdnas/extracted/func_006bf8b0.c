void func_006bf8b0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x60;                                            // 0x006bf8b0: addiu $sp, $sp, -0x60
    *(uint64_t*)((sp) + 0x10) = s0;                             // 0x006bf8b4: sd $s0, 0x10($sp)
    s0 = a0;                                                    // 0x006bf8b8: move $s0, $a0
    *(uint64_t*)((sp) + 0x20) = s2;                             // 0x006bf8bc: sd $s2, 0x20($sp)
    s2 = t0;                                                    // 0x006bf8c0: move $s2, $t0
    *(uint64_t*)((sp) + 0x38) = s5;                             // 0x006bf8c4: sd $s5, 0x38($sp)
    s5 = a2;                                                    // 0x006bf8c8: move $s5, $a2
    *(uint64_t*)((sp) + 0x48) = s7;                             // 0x006bf8cc: sd $s7, 0x48($sp)
    s7 = a1;                                                    // 0x006bf8d0: move $s7, $a1
    *(uint64_t*)((sp) + 0x50) = fp;                             // 0x006bf8d4: sd $fp, 0x50($sp)
    fp = a3;                                                    // 0x006bf8d8: move $fp, $a3
    *(uint64_t*)((sp) + 0x18) = s1;                             // 0x006bf8dc: sd $s1, 0x18($sp)
    *(uint64_t*)((sp) + 0x28) = s3;                             // 0x006bf8e0: sd $s3, 0x28($sp)
    *(uint64_t*)((sp) + 0x30) = s4;                             // 0x006bf8e4: sd $s4, 0x30($sp)
    *(uint64_t*)((sp) + 0x40) = s6;                             // 0x006bf8e8: sd $s6, 0x40($sp)
    *(uint64_t*)((sp) + 0x58) = ra;                             // 0x006bf8ec: sd $ra, 0x58($sp)
    s3 = *(int32_t*)((s5) + 4);                                 // 0x006bf8f0: lw $s3, 4($s5)
    v0 = *(int32_t*)(s2);                                       // 0x006bf8f4: lw $v0, 0($s2)
    v1 = s3 << 1;                                               // 0x006bf8f8: sll $v1, $s3, 1
    a0 = v1 + 3;                                                // 0x006bf8fc: addiu $a0, $v1, 3
    v0 = (v0 < a0) ? 1 : 0;                                     // 0x006bf900: slt $v0, $v0, $a0
    if (v0 == 0) goto label_0x6bf91c;                           // 0x006bf904: beqz $v0, 0x6bf91c
    *(uint32_t*)(sp) = v1;                                      // 0x006bf908: sw $v1, 0($sp)
    func_006beec8();  // 6beec8                                 // 0x006bf90c: jal 0x6beec8
    a1 = s2;                                                    // 0x006bf910: move $a1, $s2
    if (v0 != 0) { s0 = *(int64_t*)((sp) + 0x10); goto label_0x6bfa58; }  // 0x006bf914: bnezl $v0, 0x6bfa58
    /* (delay slot executed only when the branch above is taken) */  // 0x006bf918: ld $s0, 0x10($sp)
label_0x6bf91c:
    s6 = *(int32_t*)((s2) + 8);                                 // 0x006bf91c: lw $s6, 8($s2)
    a2 = s3 << 4;                                               // 0x006bf920: sll $a2, $s3, 4
    a2 = a2 + 0x18;                                             // 0x006bf924: addiu $a2, $a2, 0x18
    a1 = 0;                                                     // 0x006bf928: move $a1, $zero
    a0 = s6;                                                    // 0x006bf92c: move $a0, $s6
    func_006c8d20();  // 6c8d20                                 // 0x006bf930: jal 0x6c8d20
    s1 = 0;                                                     // 0x006bf934: move $s1, $zero
    v0 = 1;                                                     // 0x006bf938: addiu $v0, $zero, 1
    *(uint32_t*)((s2) + 4) = v0;                                // 0x006bf93c: sw $v0, 4($s2)
    s4 = *(int32_t*)((s0) + 4);                                 // 0x006bf940: lw $s4, 4($s0)
    s0 = *(int32_t*)((s0) + 8);                                 // 0x006bf944: lw $s0, 8($s0)
    if (s4 <= 0) goto label_0x6bf9b8;                           // 0x006bf948: blez $s4, 0x6bf9b8
    *(uint32_t*)((sp) + 4) = s0;                                // 0x006bf94c: sw $s0, 4($sp)
    v1 = *(int32_t*)((sp) + 4);                                 // 0x006bf950: lw $v1, 4($sp)
    /* nop */                                                   // 0x006bf954: nop 
label_0x6bf958:
    s0 = s1 << 3;                                               // 0x006bf958: sll $s0, $s1, 3
    a3 = *(int32_t*)((s7) + 4);                                 // 0x006bf95c: lw $a3, 4($s7)
    t1 = s1;                                                    // 0x006bf960: move $t1, $s1
    v0 = s0 + v1;                                               // 0x006bf964: addu $v0, $s0, $v1
    s0 = s0 + s6;                                               // 0x006bf968: addu $s0, $s0, $s6
    a0 = *(int64_t*)(v0);                                       // 0x006bf96c: ld $a0, 0($v0)
    a2 = 0;                                                     // 0x006bf970: move $a2, $zero
    t0 = s2;                                                    // 0x006bf974: move $t0, $s2
    func_006c1eb0();  // 6c1eb0                                 // 0x006bf978: jal 0x6c1eb0
    a1 = s7;                                                    // 0x006bf97c: move $a1, $s7
    a0 = *(int64_t*)(s0);                                       // 0x006bf980: ld $a0, 0($s0)
    func_0010f748();  // 10f748                                 // 0x006bf984: jal 0x10f748
    a1 = fp;                                                    // 0x006bf988: move $a1, $fp
    a1 = s5;                                                    // 0x006bf98c: move $a1, $s5
    a0 = v0;                                                    // 0x006bf990: move $a0, $v0
    t1 = s1;                                                    // 0x006bf994: move $t1, $s1
    a2 = 0;                                                     // 0x006bf998: move $a2, $zero
    a3 = s3;                                                    // 0x006bf99c: move $a3, $s3
    s1 = s1 + 1;                                                // 0x006bf9a0: addiu $s1, $s1, 1
    func_006c1eb0();  // 6c1eb0                                 // 0x006bf9a4: jal 0x6c1eb0
    t0 = s2;                                                    // 0x006bf9a8: move $t0, $s2
    v0 = (s1 < s4) ? 1 : 0;                                     // 0x006bf9ac: slt $v0, $s1, $s4
    if (v0 != 0) goto label_0x6bf958;                           // 0x006bf9b0: bnez $v0, 0x6bf958
    v1 = *(int32_t*)((sp) + 4);                                 // 0x006bf9b4: lw $v1, 4($sp)
label_0x6bf9b8:
    v0 = (s1 < s3) ? 1 : 0;                                     // 0x006bf9b8: slt $v0, $s1, $s3
    if (v0 == 0) goto label_0x6bfa0c;                           // 0x006bf9bc: beqz $v0, 0x6bfa0c
    v1 = *(int32_t*)(sp);                                       // 0x006bf9c0: lw $v1, 0($sp)
    v0 = s1 << 3;                                               // 0x006bf9c4: sll $v0, $s1, 3
    s0 = v0 + s6;                                               // 0x006bf9c8: addu $s0, $v0, $s6
    a0 = *(int64_t*)(s0);                                       // 0x006bf9cc: ld $a0, 0($s0)
label_0x6bf9d0:
    s0 = s0 + 8;                                                // 0x006bf9d0: addiu $s0, $s0, 8
    func_0010f748();  // 10f748                                 // 0x006bf9d4: jal 0x10f748
    a1 = fp;                                                    // 0x006bf9d8: move $a1, $fp
    a1 = s5;                                                    // 0x006bf9dc: move $a1, $s5
    a0 = v0;                                                    // 0x006bf9e0: move $a0, $v0
    t1 = s1;                                                    // 0x006bf9e4: move $t1, $s1
    a2 = 0;                                                     // 0x006bf9e8: move $a2, $zero
    a3 = s3;                                                    // 0x006bf9ec: move $a3, $s3
    s1 = s1 + 1;                                                // 0x006bf9f0: addiu $s1, $s1, 1
    func_006c1eb0();  // 6c1eb0                                 // 0x006bf9f4: jal 0x6c1eb0
    t0 = s2;                                                    // 0x006bf9f8: move $t0, $s2
    v0 = (s1 < s3) ? 1 : 0;                                     // 0x006bf9fc: slt $v0, $s1, $s3
    if (v0 != 0) { a0 = *(int64_t*)(s0); goto label_0x6bf9d0; } // 0x006bfa00: bnezl $v0, 0x6bf9d0
    /* (delay slot executed only when the branch above is taken) */  // 0x006bfa04: ld $a0, 0($s0)
    v1 = *(int32_t*)(sp);                                       // 0x006bfa08: lw $v1, 0($sp)
label_0x6bfa0c:
    a0 = s3;                                                    // 0x006bfa0c: move $a0, $s3
    a1 = s2;                                                    // 0x006bfa10: move $a1, $s2
    v0 = v1 + 1;                                                // 0x006bfa14: addiu $v0, $v1, 1
    func_006c1b08();  // 6c1b08                                 // 0x006bfa18: jal 0x6c1b08
    *(uint32_t*)((s2) + 4) = v0;                                // 0x006bfa1c: sw $v0, 4($s2)
    a0 = s3;                                                    // 0x006bfa20: move $a0, $s3
    func_006c1c58();  // 6c1c58                                 // 0x006bfa24: jal 0x6c1c58
    a1 = s2;                                                    // 0x006bfa28: move $a1, $s2
    a0 = s2;                                                    // 0x006bfa2c: move $a0, $s2
    func_006bd188();  // 6bd188                                 // 0x006bfa30: jal 0x6bd188
    a1 = s5;                                                    // 0x006bfa34: move $a1, $s5
    if (v0 < 0) goto label_0x6bfa50;                            // 0x006bfa38: bltz $v0, 0x6bfa50
    a0 = s5;                                                    // 0x006bfa3c: move $a0, $s5
    func_006c1578();  // 6c1578                                 // 0x006bfa40: jal 0x6c1578
    a1 = s2;                                                    // 0x006bfa44: move $a1, $s2
    if (v0 != 0) goto label_0x6bfa58;                           // 0x006bfa48: bnez $v0, 0x6bfa58
    s0 = *(int64_t*)((sp) + 0x10);                              // 0x006bfa4c: ld $s0, 0x10($sp)
label_0x6bfa50:
    v0 = 0;                                                     // 0x006bfa50: move $v0, $zero
    s0 = *(int64_t*)((sp) + 0x10);                              // 0x006bfa54: ld $s0, 0x10($sp)
label_0x6bfa58:
    s1 = *(int64_t*)((sp) + 0x18);                              // 0x006bfa58: ld $s1, 0x18($sp)
    s2 = *(int64_t*)((sp) + 0x20);                              // 0x006bfa5c: ld $s2, 0x20($sp)
    s3 = *(int64_t*)((sp) + 0x28);                              // 0x006bfa60: ld $s3, 0x28($sp)
    s4 = *(int64_t*)((sp) + 0x30);                              // 0x006bfa64: ld $s4, 0x30($sp)
    s5 = *(int64_t*)((sp) + 0x38);                              // 0x006bfa68: ld $s5, 0x38($sp)
    s6 = *(int64_t*)((sp) + 0x40);                              // 0x006bfa6c: ld $s6, 0x40($sp)
    s7 = *(int64_t*)((sp) + 0x48);                              // 0x006bfa70: ld $s7, 0x48($sp)
    fp = *(int64_t*)((sp) + 0x50);                              // 0x006bfa74: ld $fp, 0x50($sp)
    ra = *(int64_t*)((sp) + 0x58);                              // 0x006bfa78: ld $ra, 0x58($sp)
    return;                                                     // 0x006bfa7c: jr $ra
    sp = sp + 0x60;                                             // 0x006bfa80: addiu $sp, $sp, 0x60
}