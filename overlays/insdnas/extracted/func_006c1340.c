void func_006c1340() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x006c1340: addiu $sp, $sp, -0x30
    *(uint64_t*)(sp) = s0;                                      // 0x006c1344: sd $s0, 0($sp)
    s0 = a1;                                                    // 0x006c1348: move $s0, $a1
    *(uint64_t*)((sp) + 8) = s1;                                // 0x006c134c: sd $s1, 8($sp)
    s1 = a0;                                                    // 0x006c1350: move $s1, $a0
    *(uint64_t*)((sp) + 0x10) = s2;                             // 0x006c1354: sd $s2, 0x10($sp)
    s2 = a2;                                                    // 0x006c1358: move $s2, $a2
    *(uint64_t*)((sp) + 0x18) = s3;                             // 0x006c135c: sd $s3, 0x18($sp)
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x006c1360: sd $ra, 0x20($sp)
    func_006bd188();  // 6bd188                                 // 0x006c1364: jal 0x6bd188
    s3 = a3;                                                    // 0x006c1368: move $s3, $a3
    a0 = s1;                                                    // 0x006c136c: move $a0, $s1
    a1 = s0;                                                    // 0x006c1370: move $a1, $s0
    if (v0 < 0) goto label_0x6c13a0;                            // 0x006c1374: bltz $v0, 0x6c13a0
    a2 = s3;                                                    // 0x006c1378: move $a2, $s3
    v0 = 1;                                                     // 0x006c137c: addiu $v0, $zero, 1
    s0 = *(int64_t*)(sp);                                       // 0x006c1380: ld $s0, 0($sp)
    *(uint32_t*)(s2) = v0;                                      // 0x006c1384: sw $v0, 0($s2)
    s1 = *(int64_t*)((sp) + 8);                                 // 0x006c1388: ld $s1, 8($sp)
    s2 = *(int64_t*)((sp) + 0x10);                              // 0x006c138c: ld $s2, 0x10($sp)
    s3 = *(int64_t*)((sp) + 0x18);                              // 0x006c1390: ld $s3, 0x18($sp)
    ra = *(int64_t*)((sp) + 0x20);                              // 0x006c1394: ld $ra, 0x20($sp)
    return func_006bd490();  // Tail call                       // 0x006c1398: j 0x6bd490
    sp = sp + 0x30;                                             // 0x006c139c: addiu $sp, $sp, 0x30
label_0x6c13a0:
    v0 = -1;                                                    // 0x006c13a0: addiu $v0, $zero, -1
    a0 = s0;                                                    // 0x006c13a4: move $a0, $s0
    *(uint32_t*)(s2) = v0;                                      // 0x006c13a8: sw $v0, 0($s2)
    a1 = s1;                                                    // 0x006c13ac: move $a1, $s1
    s3 = *(int64_t*)((sp) + 0x18);                              // 0x006c13b0: ld $s3, 0x18($sp)
    s0 = *(int64_t*)(sp);                                       // 0x006c13b4: ld $s0, 0($sp)
    s1 = *(int64_t*)((sp) + 8);                                 // 0x006c13b8: ld $s1, 8($sp)
    s2 = *(int64_t*)((sp) + 0x10);                              // 0x006c13bc: ld $s2, 0x10($sp)
    ra = *(int64_t*)((sp) + 0x20);                              // 0x006c13c0: ld $ra, 0x20($sp)
    return func_006bd490();  // Tail call                       // 0x006c13c4: j 0x6bd490
    sp = sp + 0x30;                                             // 0x006c13c8: addiu $sp, $sp, 0x30
}