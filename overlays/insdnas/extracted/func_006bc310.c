void func_006bc310() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x50;                                            // 0x006bc310: addiu $sp, $sp, -0x50
    *(uint64_t*)((sp) + 0x20) = s0;                             // 0x006bc314: sd $s0, 0x20($sp)
    s0 = a0;                                                    // 0x006bc318: move $s0, $a0
    *(uint64_t*)((sp) + 0x28) = s1;                             // 0x006bc31c: sd $s1, 0x28($sp)
    s1 = a2;                                                    // 0x006bc320: move $s1, $a2
    *(uint64_t*)((sp) + 0x30) = s2;                             // 0x006bc324: sd $s2, 0x30($sp)
    s2 = t0;                                                    // 0x006bc328: move $s2, $t0
    *(uint64_t*)((sp) + 0x38) = s3;                             // 0x006bc32c: sd $s3, 0x38($sp)
    *(uint64_t*)((sp) + 0x40) = ra;                             // 0x006bc330: sd $ra, 0x40($sp)
    a0 = sp;                                                    // 0x006bc334: move $a0, $sp
    func_006bb698();  // 6bb698                                 // 0x006bc338: jal 0x6bb698
    a1 = a3;                                                    // 0x006bc33c: move $a1, $a3
    a1 = s0;                                                    // 0x006bc340: move $a1, $s0
    s3 = v0;                                                    // 0x006bc344: move $s3, $v0
    a2 = s1;                                                    // 0x006bc348: move $a2, $s1
    a3 = s2;                                                    // 0x006bc34c: move $a3, $s2
    if (s3 != 0) goto label_0x6bc36c;                           // 0x006bc350: bnez $s3, 0x6bc36c
    a0 = sp;                                                    // 0x006bc354: move $a0, $sp
    func_006bb908();  // 6bb908                                 // 0x006bc358: jal 0x6bb908
    /* nop */                                                   // 0x006bc35c: nop 
    a0 = sp;                                                    // 0x006bc360: move $a0, $sp
    func_006bb6e8();  // 6bb6e8                                 // 0x006bc364: jal 0x6bb6e8
    s3 = v0;                                                    // 0x006bc368: move $s3, $v0
label_0x6bc36c:
    v0 = s3;                                                    // 0x006bc36c: move $v0, $s3
    s0 = *(int64_t*)((sp) + 0x20);                              // 0x006bc370: ld $s0, 0x20($sp)
    s1 = *(int64_t*)((sp) + 0x28);                              // 0x006bc374: ld $s1, 0x28($sp)
    s2 = *(int64_t*)((sp) + 0x30);                              // 0x006bc378: ld $s2, 0x30($sp)
    s3 = *(int64_t*)((sp) + 0x38);                              // 0x006bc37c: ld $s3, 0x38($sp)
    ra = *(int64_t*)((sp) + 0x40);                              // 0x006bc380: ld $ra, 0x40($sp)
    return;                                                     // 0x006bc384: jr $ra
    sp = sp + 0x50;                                             // 0x006bc388: addiu $sp, $sp, 0x50
}