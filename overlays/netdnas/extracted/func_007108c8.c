void func_007108c8() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x007108c8: addiu $sp, $sp, -0x20
    *(uint64_t*)((sp) + 8) = s1;                                // 0x007108cc: sd $s1, 8($sp)
    s1 = a0;                                                    // 0x007108d0: move $s1, $a0
    *(uint64_t*)((sp) + 0x10) = s2;                             // 0x007108d4: sd $s2, 0x10($sp)
    s2 = a1;                                                    // 0x007108d8: move $s2, $a1
    *(uint64_t*)(sp) = s0;                                      // 0x007108dc: sd $s0, 0($sp)
    *(uint64_t*)((sp) + 0x18) = ra;                             // 0x007108e0: sd $ra, 0x18($sp)
    s0 = *(int32_t*)((s1) + 4);                                 // 0x007108e4: lw $s0, 4($s1)
    v0 = *(int32_t*)(s2);                                       // 0x007108e8: lw $v0, 0($s2)
    v0 = (v0 < s0) ? 1 : 0;                                     // 0x007108ec: slt $v0, $v0, $s0
    if (v0 == 0) goto label_0x71090c;                           // 0x007108f0: beqz $v0, 0x71090c
    v1 = s0;                                                    // 0x007108f4: move $v1, $s0
    func_0070d9f8();  // 70d9f8                                 // 0x007108f8: jal 0x70d9f8
    a0 = s0;                                                    // 0x007108fc: move $a0, $s0
    if (v0 != 0) { s0 = *(int64_t*)(sp); goto label_0x710994; } // 0x00710900: bnezl $v0, 0x710994
    /* (delay slot executed only when the branch above is taken) */  // 0x00710904: ld $s0, 0($sp)
    v1 = *(int32_t*)((s1) + 4);                                 // 0x00710908: lw $v1, 4($s1)
label_0x71090c:
    a3 = v1 + -1;                                               // 0x0071090c: addiu $a3, $v1, -1
    t2 = *(int32_t*)((s1) + 8);                                 // 0x00710910: lw $t2, 8($s1)
    t0 = 0;                                                     // 0x00710914: move $t0, $zero
    t1 = *(int32_t*)((s2) + 8);                                 // 0x00710918: lw $t1, 8($s2)
    if (a3 <= 0) goto label_0x71095c;                           // 0x0071091c: blez $a3, 0x71095c
    *(uint32_t*)((s2) + 4) = s0;                                // 0x00710920: sw $s0, 4($s2)
    a1 = t2;                                                    // 0x00710924: move $a1, $t2
    a2 = t1;                                                    // 0x00710928: move $a2, $t1
    /* nop */                                                   // 0x0071092c: nop 
label_0x710930:
    v0 = *(int64_t*)(a1);                                       // 0x00710930: ld $v0, 0($a1)
    t0 = t0 + 1;                                                // 0x00710934: addiu $t0, $t0, 1
    v1 = *(int64_t*)((a1) + 8);                                 // 0x00710938: ld $v1, 8($a1)
    a1 = a1 + 8;                                                // 0x0071093c: addiu $a1, $a1, 8
    v0 = (unsigned)v0 >> 1;  // 64-bit                          // 0x00710940: dsrl $v0, $v0, 1
    a0 = (t0 < a3) ? 1 : 0;                                     // 0x00710944: slt $a0, $t0, $a3
    v1 = (int64_t)v1 << 0x3f;                                   // 0x00710948: dsll32 $v1, $v1, 0x1f
    v0 = v0 | v1;                                               // 0x0071094c: or $v0, $v0, $v1
    *(uint64_t*)(a2) = v0;                                      // 0x00710950: sd $v0, 0($a2)
    if (a0 != 0) goto label_0x710930;                           // 0x00710954: bnez $a0, 0x710930
    a2 = a2 + 8;                                                // 0x00710958: addiu $a2, $a2, 8
label_0x71095c:
    v0 = a3 << 3;                                               // 0x0071095c: sll $v0, $a3, 3
    a0 = v0 + t2;                                               // 0x00710960: addu $a0, $v0, $t2
    v0 = v0 + t1;                                               // 0x00710964: addu $v0, $v0, $t1
    v1 = *(int64_t*)(a0);                                       // 0x00710968: ld $v1, 0($a0)
    v1 = (unsigned)v1 >> 1;  // 64-bit                          // 0x0071096c: dsrl $v1, $v1, 1
    if (v1 != 0) goto label_0x71098c;                           // 0x00710970: bnez $v1, 0x71098c
    *(uint64_t*)(v0) = v1;                                      // 0x00710974: sd $v1, 0($v0)
    if (a3 == 0) goto label_0x710990;                           // 0x00710978: beqz $a3, 0x710990
    v0 = 0;                                                     // 0x0071097c: move $v0, $zero
    v0 = *(int32_t*)((s2) + 4);                                 // 0x00710980: lw $v0, 4($s2)
    v0 = v0 + -1;                                               // 0x00710984: addiu $v0, $v0, -1
    *(uint32_t*)((s2) + 4) = v0;                                // 0x00710988: sw $v0, 4($s2)
label_0x71098c:
    v0 = 0;                                                     // 0x0071098c: move $v0, $zero
label_0x710990:
    s0 = *(int64_t*)(sp);                                       // 0x00710990: ld $s0, 0($sp)
label_0x710994:
    s1 = *(int64_t*)((sp) + 8);                                 // 0x00710994: ld $s1, 8($sp)
    s2 = *(int64_t*)((sp) + 0x10);                              // 0x00710998: ld $s2, 0x10($sp)
    ra = *(int64_t*)((sp) + 0x18);                              // 0x0071099c: ld $ra, 0x18($sp)
    return;                                                     // 0x007109a0: jr $ra
    sp = sp + 0x20;                                             // 0x007109a4: addiu $sp, $sp, 0x20
}