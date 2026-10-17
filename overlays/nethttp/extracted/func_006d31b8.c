void func_006d31b8() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x006d31b8: addiu $sp, $sp, -0x30
    *(uint64_t*)((sp) + 0x10) = s1;                             // 0x006d31bc: sd $s1, 0x10($sp)
    *(uint64_t*)(sp) = s0;                                      // 0x006d31c0: sd $s0, 0($sp)
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x006d31c4: sd $ra, 0x20($sp)
    func_006cd050();  // 6cd050                                 // 0x006d31c8: jal 0x6cd050
    /* nop */                                                   // 0x006d31cc: nop 
    s0 = v0;                                                    // 0x006d31d0: move $s0, $v0
    a0 = 9;                                                     // 0x006d31d4: addiu $a0, $zero, 9
    v0 = 0x71 << 16;                                            // 0x006d31d8: lui $v0, 0x71
    a1 = 1;                                                     // 0x006d31dc: addiu $a1, $zero, 1
    s1 = 0x0070b188;  // v0 + -0x4e78                           // 0x006d31e0: addiu $s1, $v0, -0x4e78
    a3 = 0x13e;                                                 // 0x006d31e4: addiu $a3, $zero, 0x13e
    func_006dec68();  // 6dec68                                 // 0x006d31e8: jal 0x6dec68
    a2 = s1;                                                    // 0x006d31ec: move $a2, $s1
    a0 = *(int32_t*)((s0) + 4);                                 // 0x006d31f0: lw $a0, 4($s0)
    if (a0 == 0) goto label_0x6d320c;                           // 0x006d31f4: beqz $a0, 0x6d320c
    a2 = s1;                                                    // 0x006d31f8: move $a2, $s1
    func_006d5ff8();  // 6d5ff8                                 // 0x006d31fc: jal 0x6d5ff8
    /* nop */                                                   // 0x006d3200: nop 
    *(uint32_t*)((s0) + 4) = 0;                                 // 0x006d3204: sw $zero, 4($s0)
    a2 = s1;                                                    // 0x006d3208: move $a2, $s1
label_0x6d320c:
    ra = *(int64_t*)((sp) + 0x20);                              // 0x006d320c: ld $ra, 0x20($sp)
    s1 = *(int64_t*)((sp) + 0x10);                              // 0x006d3210: ld $s1, 0x10($sp)
    a0 = 0xa;                                                   // 0x006d3214: addiu $a0, $zero, 0xa
    s0 = *(int64_t*)(sp);                                       // 0x006d3218: ld $s0, 0($sp)
    a1 = 1;                                                     // 0x006d321c: addiu $a1, $zero, 1
    a3 = 0x14d;                                                 // 0x006d3220: addiu $a3, $zero, 0x14d
    return func_006dec68();  // Tail call                       // 0x006d3224: j 0x6dec68
    sp = sp + 0x30;                                             // 0x006d3228: addiu $sp, $sp, 0x30
}