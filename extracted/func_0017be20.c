void func_0017be20() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x0017be20: addiu $sp, $sp, -0x30
    *(uint64_t*)(sp) = s0;                                      // 0x0017be24: sd $s0, 0($sp)
    s0 = a0;                                                    // 0x0017be28: move $s0, $a0
    *(uint64_t*)((sp) + 8) = s1;                                // 0x0017be2c: sd $s1, 8($sp)
    s1 = a1;                                                    // 0x0017be30: move $s1, $a1
    *(uint64_t*)((sp) + 0x10) = s2;                             // 0x0017be34: sd $s2, 0x10($sp)
    s2 = a2;                                                    // 0x0017be38: move $s2, $a2
    *(uint64_t*)((sp) + 0x18) = s3;                             // 0x0017be3c: sd $s3, 0x18($sp)
    s3 = a3;                                                    // 0x0017be40: move $s3, $a3
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x0017be44: sd $ra, 0x20($sp)
    v0 = *(int32_t*)((s0) + 4);                                 // 0x0017be48: lw $v0, 4($s0)
    if (v0 != 0) goto label_0x17be64;                           // 0x0017be4c: bnez $v0, 0x17be64
    a0 = s1;                                                    // 0x0017be50: move $a0, $s1
    a1 = 0x23 << 16;                                            // 0x0017be54: lui $a1, 0x23
    func_0017cad8();  // 17cad8                                 // 0x0017be58: jal 0x17cad8
    a1 = 0x002296b0;  // a1 + -0x6950                           // 0x0017be5c: addiu $a1, $a1, -0x6950
    *(uint32_t*)((s0) + 4) = v0;                                // 0x0017be60: sw $v0, 4($s0)
label_0x17be64:
    func_0017e028();  // 17e028                                 // 0x0017be64: jal 0x17e028
    a0 = *(int32_t*)((s0) + 0x24);                              // 0x0017be68: lw $a0, 0x24($s0)
    a3 = 2;                                                     // 0x0017be6c: addiu $a3, $zero, 2
    a2 = 0x23 << 16;                                            // 0x0017be70: lui $a2, 0x23
    v1 = 1;                                                     // 0x0017be74: addiu $v1, $zero, 1
    a0 = s0;                                                    // 0x0017be78: move $a0, $s0
    a1 = s1;                                                    // 0x0017be7c: move $a1, $s1
    if (v0 == v1) goto label_0x17bea8;                          // 0x0017be80: beq $v0, $v1, 0x17bea8
    a2 = 0x002298d8;  // a2 + -0x6728                           // 0x0017be84: addiu $a2, $a2, -0x6728
    s0 = *(int64_t*)(sp);                                       // 0x0017be88: ld $s0, 0($sp)
    s1 = *(int64_t*)((sp) + 8);                                 // 0x0017be8c: ld $s1, 8($sp)
    s2 = *(int64_t*)((sp) + 0x10);                              // 0x0017be90: ld $s2, 0x10($sp)
    s3 = *(int64_t*)((sp) + 0x18);                              // 0x0017be94: ld $s3, 0x18($sp)
    ra = *(int64_t*)((sp) + 0x20);                              // 0x0017be98: ld $ra, 0x20($sp)
    return func_0017ce88();  // Tail call                       // 0x0017be9c: j 0x17ce88
    sp = sp + 0x30;                                             // 0x0017bea0: addiu $sp, $sp, 0x30
    /* nop */                                                   // 0x0017bea4: nop 
label_0x17bea8:
    v1 = *(int32_t*)(s1);                                       // 0x0017bea8: lw $v1, 0($s1)
    if (v1 == a3) goto label_0x17bef8;                          // 0x0017beac: beq $v1, $a3, 0x17bef8
    v0 = ((unsigned)v1 < (unsigned)3) ? 1 : 0;                  // 0x0017beb0: sltiu $v0, $v1, 3
    if (v0 != 0) goto label_0x17bf28;                           // 0x0017beb4: bnez $v0, 0x17bf28
    a0 = s0;                                                    // 0x0017beb8: move $a0, $s0
    v0 = 3;                                                     // 0x0017bebc: addiu $v0, $zero, 3
    if (v1 != v0) { s0 = *(int64_t*)(sp); goto label_0x17bf2c; }  // 0x0017bec0: bnel $v1, $v0, 0x17bf2c
    /* (delay slot executed only when the branch above is taken) */  // 0x0017bec4: ld $s0, 0($sp)
    a0 = s0;                                                    // 0x0017bec8: move $a0, $s0
    s0 = *(int64_t*)(sp);                                       // 0x0017becc: ld $s0, 0($sp)
    a1 = s1;                                                    // 0x0017bed0: move $a1, $s1
    s1 = *(int64_t*)((sp) + 8);                                 // 0x0017bed4: ld $s1, 8($sp)
    a2 = s2;                                                    // 0x0017bed8: move $a2, $s2
    s2 = *(int64_t*)((sp) + 0x10);                              // 0x0017bedc: ld $s2, 0x10($sp)
    a3 = s3;                                                    // 0x0017bee0: move $a3, $s3
    s3 = *(int64_t*)((sp) + 0x18);                              // 0x0017bee4: ld $s3, 0x18($sp)
    ra = *(int64_t*)((sp) + 0x20);                              // 0x0017bee8: ld $ra, 0x20($sp)
    return func_0017bf50();  // Tail call                       // 0x0017beec: j 0x17bf50
    sp = sp + 0x30;                                             // 0x0017bef0: addiu $sp, $sp, 0x30
    /* nop */                                                   // 0x0017bef4: nop 
label_0x17bef8:
    a0 = s0;                                                    // 0x0017bef8: move $a0, $s0
    s0 = *(int64_t*)(sp);                                       // 0x0017befc: ld $s0, 0($sp)
    a1 = s1;                                                    // 0x0017bf00: move $a1, $s1
    s1 = *(int64_t*)((sp) + 8);                                 // 0x0017bf04: ld $s1, 8($sp)
    a2 = s2;                                                    // 0x0017bf08: move $a2, $s2
    s2 = *(int64_t*)((sp) + 0x10);                              // 0x0017bf0c: ld $s2, 0x10($sp)
    a3 = s3;                                                    // 0x0017bf10: move $a3, $s3
    s3 = *(int64_t*)((sp) + 0x18);                              // 0x0017bf14: ld $s3, 0x18($sp)
    ra = *(int64_t*)((sp) + 0x20);                              // 0x0017bf18: ld $ra, 0x20($sp)
    return func_0017c0e0();  // Tail call                       // 0x0017bf1c: j 0x17c0e0
    sp = sp + 0x30;                                             // 0x0017bf20: addiu $sp, $sp, 0x30
    /* nop */                                                   // 0x0017bf24: nop 
label_0x17bf28:
    s0 = *(int64_t*)(sp);                                       // 0x0017bf28: ld $s0, 0($sp)
label_0x17bf2c:
    a1 = s1;                                                    // 0x0017bf2c: move $a1, $s1
    s1 = *(int64_t*)((sp) + 8);                                 // 0x0017bf30: ld $s1, 8($sp)
    a2 = 0x23 << 16;                                            // 0x0017bf34: lui $a2, 0x23
    s2 = *(int64_t*)((sp) + 0x10);                              // 0x0017bf38: ld $s2, 0x10($sp)
    s3 = *(int64_t*)((sp) + 0x18);                              // 0x0017bf3c: ld $s3, 0x18($sp)
    a2 = 0x00229908;  // a2 + -0x66f8                           // 0x0017bf40: addiu $a2, $a2, -0x66f8
    ra = *(int64_t*)((sp) + 0x20);                              // 0x0017bf44: ld $ra, 0x20($sp)
    return func_0017ce88();  // Tail call                       // 0x0017bf48: j 0x17ce88
    sp = sp + 0x30;                                             // 0x0017bf4c: addiu $sp, $sp, 0x30
}