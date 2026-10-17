void func_0017ba58() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x70;                                            // 0x0017ba58: addiu $sp, $sp, -0x70
    *(uint64_t*)((sp) + 0x40) = s0;                             // 0x0017ba5c: sd $s0, 0x40($sp)
    s0 = a1;                                                    // 0x0017ba60: move $s0, $a1
    *(uint64_t*)((sp) + 0x48) = s1;                             // 0x0017ba64: sd $s1, 0x48($sp)
    s1 = s0 + 4;                                                // 0x0017ba68: addiu $s1, $s0, 4
    *(uint64_t*)((sp) + 0x50) = s2;                             // 0x0017ba6c: sd $s2, 0x50($sp)
    s2 = a0;                                                    // 0x0017ba70: move $s2, $a0
    *(uint64_t*)((sp) + 0x58) = s3;                             // 0x0017ba74: sd $s3, 0x58($sp)
    s3 = a3;                                                    // 0x0017ba78: move $s3, $a3
    *(uint64_t*)((sp) + 0x60) = ra;                             // 0x0017ba7c: sd $ra, 0x60($sp)
    v0 = s0 + 0x14;                                             // 0x0017ba80: addiu $v0, $s0, 0x14
    *(uint32_t*)((sp) + 0x20) = a2;                             // 0x0017ba84: sw $a2, 0x20($sp)
    v1 = s0 + 0x24;                                             // 0x0017ba88: addiu $v1, $s0, 0x24
    t0 = *(int32_t*)((v0) + 4);                                 // 0x0017ba8c: lw $t0, 4($v0)
    t1 = *(int32_t*)((v1) + 4);                                 // 0x0017ba90: lw $t1, 4($v1)
    a1 = *(int32_t*)(v0);                                       // 0x0017ba94: lw $a1, 0($v0)
    a2 = *(int32_t*)(v1);                                       // 0x0017ba98: lw $a2, 0($v1)
    v0 = *(int32_t*)((s1) + 4);                                 // 0x0017ba9c: lw $v0, 4($s1)
    v1 = *(int32_t*)((s0) + 0x44);                              // 0x0017baa0: lw $v1, 0x44($s0)
    a3 = *(int32_t*)(s1);                                       // 0x0017baa4: lw $a3, 0($s1)
    *(uint32_t*)((sp) + 0x24) = v1;                             // 0x0017baa8: sw $v1, 0x24($sp)
    *(uint32_t*)(sp) = a3;                                      // 0x0017baac: sw $a3, 0($sp)
    *(uint32_t*)((sp) + 4) = a1;                                // 0x0017bab0: sw $a1, 4($sp)
    *(uint32_t*)((sp) + 8) = a2;                                // 0x0017bab4: sw $a2, 8($sp)
    *(uint32_t*)((sp) + 0xc) = v0;                              // 0x0017bab8: sw $v0, 0xc($sp)
    *(uint32_t*)((sp) + 0x10) = t0;                             // 0x0017babc: sw $t0, 0x10($sp)
    func_0017aa68();  // 17aa68                                 // 0x0017bac0: jal 0x17aa68
    *(uint32_t*)((sp) + 0x14) = t1;                             // 0x0017bac4: sw $t1, 0x14($sp)
    v1 = 1;                                                     // 0x0017bac8: addiu $v1, $zero, 1
    if (v0 != v1) goto label_0x17bae0;                          // 0x0017bacc: bne $v0, $v1, 0x17bae0
    v0 = *(int32_t*)((s0) + 0x48);                              // 0x0017bad0: lw $v0, 0x48($s0)
    v1 = (unsigned)v0 >> 0x1f;                                  // 0x0017bad4: srl $v1, $v0, 0x1f
    v0 = v0 + v1;                                               // 0x0017bad8: addu $v0, $v0, $v1
    v0 = v0 >> 1;                                               // 0x0017badc: sra $v0, $v0, 1
label_0x17bae0:
    *(uint32_t*)((sp) + 0x28) = v0;                             // 0x0017bae0: sw $v0, 0x28($sp)
    v0 = *(int32_t*)((s2) + 8);                                 // 0x0017bae4: lw $v0, 8($s2)
    if (v0 == 0) { v0 = *(int32_t*)((s1) + 4); goto label_0x17baf0; }  // 0x0017bae8: beqzl $v0, 0x17baf0
    /* (delay slot executed only when the branch above is taken) */  // 0x0017baec: lw $v0, 4($s1)
label_0x17baf0:
    *(uint32_t*)((sp) + 0x2c) = v0;                             // 0x0017baf0: sw $v0, 0x2c($sp)
    v0 = *(int32_t*)((s2) + 0xc);                               // 0x0017baf4: lw $v0, 0xc($s2)
    if (v0 == 0) { v0 = *(int32_t*)((s1) + 8); goto label_0x17bb00; }  // 0x0017baf8: beqzl $v0, 0x17bb00
    /* (delay slot executed only when the branch above is taken) */  // 0x0017bafc: lw $v0, 8($s1)
label_0x17bb00:
    *(uint32_t*)((sp) + 0x38) = v0;                             // 0x0017bb00: sw $v0, 0x38($sp)
    v0 = 1;                                                     // 0x0017bb04: addiu $v0, $zero, 1
    if (s3 != v0) goto label_0x17bb14;                          // 0x0017bb08: bne $s3, $v0, 0x17bb14
    t0 = 0;                                                     // 0x0017bb0c: move $t0, $zero
    t0 = *(int32_t*)((s2) + 0x3c);                              // 0x0017bb10: lw $t0, 0x3c($s2)
label_0x17bb14:
    a0 = s2;                                                    // 0x0017bb14: move $a0, $s2
    a1 = s0;                                                    // 0x0017bb18: move $a1, $s0
    a2 = sp;                                                    // 0x0017bb1c: move $a2, $sp
    func_0017bb48();  // 17bb48                                 // 0x0017bb20: jal 0x17bb48
    a3 = sp + 0x20;                                             // 0x0017bb24: addiu $a3, $sp, 0x20
    s0 = *(int64_t*)((sp) + 0x40);                              // 0x0017bb28: ld $s0, 0x40($sp)
    s1 = *(int64_t*)((sp) + 0x48);                              // 0x0017bb2c: ld $s1, 0x48($sp)
    s2 = *(int64_t*)((sp) + 0x50);                              // 0x0017bb30: ld $s2, 0x50($sp)
    s3 = *(int64_t*)((sp) + 0x58);                              // 0x0017bb34: ld $s3, 0x58($sp)
    ra = *(int64_t*)((sp) + 0x60);                              // 0x0017bb38: ld $ra, 0x60($sp)
    return;                                                     // 0x0017bb3c: jr $ra
    sp = sp + 0x70;                                             // 0x0017bb40: addiu $sp, $sp, 0x70
}