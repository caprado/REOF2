void func_0017bc68() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x0017bc68: addiu $sp, $sp, -0x10
    t1 = a0;                                                    // 0x0017bc6c: move $t1, $a0
    *(uint64_t*)(sp) = ra;                                      // 0x0017bc70: sd $ra, 0($sp)
    v0 = 0x41;                                                  // 0x0017bc74: addiu $v0, $zero, 0x41
    t2 = a1;                                                    // 0x0017bc78: move $t2, $a1
    v1 = *(int32_t*)((t1) + 4);                                 // 0x0017bc7c: lw $v1, 4($t1)
    if (v1 == v0) goto label_0x17bcd8;                          // 0x0017bc80: beq $v1, $v0, 0x17bcd8
    t0 = (v1 < 0x42) ? 1 : 0;                                   // 0x0017bc84: slti $t0, $v1, 0x42
    if (t0 == 0) goto label_0x17bcb8;                           // 0x0017bc88: beqz $t0, 0x17bcb8
    v0 = 0x101;                                                 // 0x0017bc8c: addiu $v0, $zero, 0x101
    v0 = 0x21;                                                  // 0x0017bc90: addiu $v0, $zero, 0x21
    if (v1 == v0) goto label_0x17bcd8;                          // 0x0017bc94: beq $v1, $v0, 0x17bcd8
    v0 = (v1 < 0x22) ? 1 : 0;                                   // 0x0017bc98: slti $v0, $v1, 0x22
    if (v0 == 0) { a2 = 0x23 << 16; goto label_0x17bcdc; }      // 0x0017bc9c: beqzl $v0, 0x17bcdc
    /* (delay slot executed only when the branch above is taken) */  // 0x0017bca0: lui $a2, 0x23
    v0 = 0x11;                                                  // 0x0017bca4: addiu $v0, $zero, 0x11
    if (v1 == v0) goto label_0x17bcc4;                          // 0x0017bca8: beq $v1, $v0, 0x17bcc4
    ra = *(int64_t*)(sp);                                       // 0x0017bcac: ld $ra, 0($sp)
    goto label_0x17bce0;                                        // 0x0017bcb0: b 0x17bce0
    a2 = 0x23 << 16;                                            // 0x0017bcb4: lui $a2, 0x23
label_0x17bcb8:
    if (v1 != v0) { a2 = 0x23 << 16; goto label_0x17bcdc; }     // 0x0017bcb8: bnel $v1, $v0, 0x17bcdc
    /* (delay slot executed only when the branch above is taken) */  // 0x0017bcbc: lui $a2, 0x23
    ra = *(int64_t*)(sp);                                       // 0x0017bcc0: ld $ra, 0($sp)
label_0x17bcc4:
    a0 = t1;                                                    // 0x0017bcc4: move $a0, $t1
    a1 = t2;                                                    // 0x0017bcc8: move $a1, $t2
    return func_0017bcf0();  // Tail call                       // 0x0017bccc: j 0x17bcf0
    sp = sp + 0x10;                                             // 0x0017bcd0: addiu $sp, $sp, 0x10
    /* nop */                                                   // 0x0017bcd4: nop 
label_0x17bcd8:
    a2 = 0x23 << 16;                                            // 0x0017bcd8: lui $a2, 0x23
label_0x17bcdc:
    ra = *(int64_t*)(sp);                                       // 0x0017bcdc: ld $ra, 0($sp)
label_0x17bce0:
    a2 = 0x002298a8;  // a2 + -0x6758                           // 0x0017bce0: addiu $a2, $a2, -0x6758
    return func_0017ce88();  // Tail call                       // 0x0017bce4: j 0x17ce88
    sp = sp + 0x10;                                             // 0x0017bce8: addiu $sp, $sp, 0x10
}