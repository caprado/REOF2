/** @category: system/sync @status: complete @author: caprado */
void func_001178e0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x001178e0: addiu $sp, $sp, -0x30
    *(uint64_t*)((sp) + 0x10) = s1;                             // 0x001178e4: sd $s1, 0x10($sp)
    *(uint64_t*)(sp) = s0;                                      // 0x001178e8: sd $s0, 0($sp)
    s1 = a0;                                                    // 0x001178ec: move $s1, $a0
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x001178f0: sd $ra, 0x20($sp)
    func_0011d320();  // 11d320                                 // 0x001178f4: jal 0x11d320
    s0 = a1;                                                    // 0x001178f8: move $s0, $a1
    v1 = 0x25 << 16;                                            // 0x001178fc: lui $v1, 0x25
    *(uint32_t*)(s1) = s0;                                      // 0x00117900: sw $s0, 0($s1)
    v1 = 0x0024e140;  // v1 + -0x1ec0                           // 0x00117904: addiu $v1, $v1, -0x1ec0
    *(uint32_t*)((s1) + 4) = 0;                                 // 0x00117908: sw $zero, 4($s1)
    v0 = g_0024e168;  // Global at 0x0024e168                   // 0x0011790c: lw $v0, 0x28($v1)
    *(uint32_t*)((s1) + 8) = 0;                                 // 0x00117910: sw $zero, 8($s1)
    *(uint32_t*)((s1) + 0xc) = 0;                               // 0x00117914: sw $zero, 0xc($s1)
    *(uint32_t*)((s1) + 0x10) = 0;                              // 0x00117918: sw $zero, 0x10($s1)
    if (v0 != 0) goto label_0x11792c;                           // 0x0011791c: bnez $v0, 0x11792c
    *(uint32_t*)((s1) + 0x14) = 0;                              // 0x00117920: sw $zero, 0x14($s1)
    goto label_0x117960;                                        // 0x00117924: b 0x117960
    g_0024e168 = s1;  // Global at 0x0024e168                   // 0x00117928: sw $s1, 0x28($v1)
label_0x11792c:
    a0 = v0;                                                    // 0x0011792c: move $a0, $v0
    v1 = *(int32_t*)((a0) + 0x14);                              // 0x00117930: lw $v1, 0x14($a0)
    if (v1 == 0) { *(uint32_t*)((a0) + 0x14) = s1; goto label_0x117960; }  // 0x00117934: beqzl $v1, 0x117960
    /* (delay slot executed only when the branch above is taken) */  // 0x00117938: sw $s1, 0x14($a0)
    /* nop */                                                   // 0x0011793c: nop 
label_0x117940:
    a0 = v1;                                                    // 0x00117940: move $a0, $v1
    v0 = *(int32_t*)((a0) + 0x14);                              // 0x00117944: lw $v0, 0x14($a0)
    v1 = v0;                                                    // 0x00117948: move $v1, $v0
    /* nop */                                                   // 0x0011794c: nop 
    /* nop */                                                   // 0x00117950: nop 
    if (v0 != 0) goto label_0x117940;                           // 0x00117954: bnez $v0, 0x117940
    /* nop */                                                   // 0x00117958: nop 
    *(uint32_t*)((a0) + 0x14) = s1;                             // 0x0011795c: sw $s1, 0x14($a0)
label_0x117960:
    ra = *(int64_t*)((sp) + 0x20);                              // 0x00117960: ld $ra, 0x20($sp)
    s1 = *(int64_t*)((sp) + 0x10);                              // 0x00117964: ld $s1, 0x10($sp)
    s0 = *(int64_t*)(sp);                                       // 0x00117968: ld $s0, 0($sp)
    return func_0011d378();  // Tail call                       // 0x0011796c: j 0x11d378
    sp = sp + 0x30;                                             // 0x00117970: addiu $sp, $sp, 0x30
}