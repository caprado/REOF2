void func_006f82c8() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x006f82c8: addiu $sp, $sp, -0x20
    a3 = 0x75 << 16;                                            // 0x006f82cc: lui $a3, 0x75
    *(uint64_t*)(sp) = s0;                                      // 0x006f82d0: sd $s0, 0($sp)
    a3 = 0x0074f6c8;  // a3 + -0x938                            // 0x006f82d4: addiu $a3, $a3, -0x938
    s0 = a0;                                                    // 0x006f82d8: move $s0, $a0
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x006f82dc: sd $ra, 0x10($sp)
    a0 = s0 + 0x98;                                             // 0x006f82e0: addiu $a0, $s0, 0x98
    a1 = -1;                                                    // 0x006f82e4: addiu $a1, $zero, -1
    a2 = 0xe;                                                   // 0x006f82e8: addiu $a2, $zero, 0xe
    func_006dfe68();  // 6dfe68                                 // 0x006f82ec: jal 0x6dfe68
    t0 = 0x172;                                                 // 0x006f82f0: addiu $t0, $zero, 0x172
    if (v0 > 0) goto label_0x6f83b4;                            // 0x006f82f4: bgtz $v0, 0x6f83b4
    ra = *(int64_t*)((sp) + 0x10);                              // 0x006f82f8: ld $ra, 0x10($sp)
    v0 = 0x74 << 16;                                            // 0x006f82fc: lui $v0, 0x74
    a1 = s0;                                                    // 0x006f8300: move $a1, $s0
    a0 = g_00744e5c;  // Global at 0x00744e5c                   // 0x006f8304: lw $a0, 0x4e5c($v0)
    func_006d4bc0();  // 6d4bc0                                 // 0x006f8308: jal 0x6d4bc0
    a2 = s0 + 0xbc;                                             // 0x006f830c: addiu $a2, $s0, 0xbc
    a0 = s0 + 8;                                                // 0x006f8310: addiu $a0, $s0, 8
    a1 = 0;                                                     // 0x006f8314: move $a1, $zero
    func_00107c70();  // 107c70                                 // 0x006f8318: jal 0x107c70
    a2 = 8;                                                     // 0x006f831c: addiu $a2, $zero, 8
    a0 = s0 + 0x14;                                             // 0x006f8320: addiu $a0, $s0, 0x14
    a1 = 0;                                                     // 0x006f8324: move $a1, $zero
    func_00107c70();  // 107c70                                 // 0x006f8328: jal 0x107c70
    a2 = 0x30;                                                  // 0x006f832c: addiu $a2, $zero, 0x30
    a0 = s0 + 0x48;                                             // 0x006f8330: addiu $a0, $s0, 0x48
    a1 = 0;                                                     // 0x006f8334: move $a1, $zero
    func_00107c70();  // 107c70                                 // 0x006f8338: jal 0x107c70
    a2 = 0x20;                                                  // 0x006f833c: addiu $a2, $zero, 0x20
    a0 = *(int32_t*)((s0) + 0xa8);                              // 0x006f8340: lw $a0, 0xa8($s0)
    if (a0 == 0) { a0 = *(int32_t*)((s0) + 0x90); goto label_0x6f8358; }  // 0x006f8344: beqzl $a0, 0x6f8358
    /* (delay slot executed only when the branch above is taken) */  // 0x006f8348: lw $a0, 0x90($s0)
    func_006e0978();  // 6e0978                                 // 0x006f834c: jal 0x6e0978
    /* nop */                                                   // 0x006f8350: nop 
    a0 = *(int32_t*)((s0) + 0x90);                              // 0x006f8354: lw $a0, 0x90($s0)
label_0x6f8358:
    if (a0 == 0) { a0 = *(int32_t*)((s0) + 0x94); goto label_0x6f836c; }  // 0x006f8358: beqzl $a0, 0x6f836c
    /* (delay slot executed only when the branch above is taken) */  // 0x006f835c: lw $a0, 0x94($s0)
    func_006ecad8();  // 6ecad8                                 // 0x006f8360: jal 0x6ecad8
    /* nop */                                                   // 0x006f8364: nop 
    a0 = *(int32_t*)((s0) + 0x94);                              // 0x006f8368: lw $a0, 0x94($s0)
label_0x6f836c:
    if (a0 == 0) { a0 = *(int32_t*)((s0) + 0xb8); goto label_0x6f8380; }  // 0x006f836c: beqzl $a0, 0x6f8380
    /* (delay slot executed only when the branch above is taken) */  // 0x006f8370: lw $a0, 0xb8($s0)
    func_006cba90();  // 6cba90                                 // 0x006f8374: jal 0x6cba90
    /* nop */                                                   // 0x006f8378: nop 
    a0 = *(int32_t*)((s0) + 0xb8);                              // 0x006f837c: lw $a0, 0xb8($s0)
label_0x6f8380:
    if (a0 == 0) { a0 = s0; goto label_0x6f8394; }              // 0x006f8380: beqzl $a0, 0x6f8394
    /* (delay slot executed only when the branch above is taken) */  // 0x006f8384: move $a0, $s0
    func_006f9388();  // 6f9388                                 // 0x006f8388: jal 0x6f9388
    /* nop */                                                   // 0x006f838c: nop 
    a0 = s0;                                                    // 0x006f8390: move $a0, $s0
label_0x6f8394:
    a1 = 0;                                                     // 0x006f8394: move $a1, $zero
    func_00107c70();  // 107c70                                 // 0x006f8398: jal 0x107c70
    a2 = 0xd0;                                                  // 0x006f839c: addiu $a2, $zero, 0xd0
    a0 = s0;                                                    // 0x006f83a0: move $a0, $s0
    ra = *(int64_t*)((sp) + 0x10);                              // 0x006f83a4: ld $ra, 0x10($sp)
    s0 = *(int64_t*)(sp);                                       // 0x006f83a8: ld $s0, 0($sp)
    return func_006e0178();  // Tail call                       // 0x006f83ac: j 0x6e0178
    sp = sp + 0x20;                                             // 0x006f83b0: addiu $sp, $sp, 0x20
label_0x6f83b4:
    s0 = *(int64_t*)(sp);                                       // 0x006f83b4: ld $s0, 0($sp)
    return;                                                     // 0x006f83b8: jr $ra
    sp = sp + 0x20;                                             // 0x006f83bc: addiu $sp, $sp, 0x20
}