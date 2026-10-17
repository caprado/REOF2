void func_007018f8() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x50;                                            // 0x007018f8: addiu $sp, $sp, -0x50
    *(uint64_t*)(sp) = s0;                                      // 0x007018fc: sd $s0, 0($sp)
    s0 = a0;                                                    // 0x00701900: move $s0, $a0
    *(uint64_t*)((sp) + 8) = s1;                                // 0x00701904: sd $s1, 8($sp)
    s1 = a1;                                                    // 0x00701908: move $s1, $a1
    *(uint64_t*)((sp) + 0x10) = s2;                             // 0x0070190c: sd $s2, 0x10($sp)
    s2 = t2;                                                    // 0x00701910: move $s2, $t2
    *(uint64_t*)((sp) + 0x18) = s3;                             // 0x00701914: sd $s3, 0x18($sp)
    s3 = t3;                                                    // 0x00701918: move $s3, $t3
    *(uint64_t*)((sp) + 0x20) = s4;                             // 0x0070191c: sd $s4, 0x20($sp)
    s4 = t0;                                                    // 0x00701920: move $s4, $t0
    *(uint64_t*)((sp) + 0x28) = s5;                             // 0x00701924: sd $s5, 0x28($sp)
    s5 = t1;                                                    // 0x00701928: move $s5, $t1
    *(uint64_t*)((sp) + 0x30) = s6;                             // 0x0070192c: sd $s6, 0x30($sp)
    s6 = a2;                                                    // 0x00701930: move $s6, $a2
    *(uint64_t*)((sp) + 0x38) = s7;                             // 0x00701934: sd $s7, 0x38($sp)
    s7 = a3;                                                    // 0x00701938: move $s7, $a3
    *(uint64_t*)((sp) + 0x40) = ra;                             // 0x0070193c: sd $ra, 0x40($sp)
    if (s0 != 0) goto label_0x70195c;                           // 0x00701940: bnez $s0, 0x70195c
    a0 = 0x78;                                                  // 0x00701944: addiu $a0, $zero, 0x78
    func_00714330();  // 714330                                 // 0x00701948: jal 0x714330
    /* nop */                                                   // 0x0070194c: nop 
    s0 = v0;                                                    // 0x00701950: move $s0, $v0
    if (s0 == 0) { s0 = *(int64_t*)(sp); goto label_0x7019bc; } // 0x00701954: beqzl $s0, 0x7019bc
    /* (delay slot executed only when the branch above is taken) */  // 0x00701958: ld $s0, 0($sp)
label_0x70195c:
    a2 = 0x78;                                                  // 0x0070195c: addiu $a2, $zero, 0x78
    a0 = s0;                                                    // 0x00701960: move $a0, $s0
    func_00714288();  // 714288                                 // 0x00701964: jal 0x714288
    a1 = 0;                                                     // 0x00701968: move $a1, $zero
    a0 = s0;                                                    // 0x0070196c: move $a0, $s0
    func_00702ca0();  // 702ca0                                 // 0x00701970: jal 0x702ca0
    a1 = s1;                                                    // 0x00701974: move $a1, $s1
    v0 = 0x74 << 16;                                            // 0x00701978: lui $v0, 0x74
    v0 = 0x00744fc8;  // v0 + 0x4fc8                            // 0x0070197c: addiu $v0, $v0, 0x4fc8
    *(uint32_t*)((s0) + 0x64) = s2;                             // 0x00701980: sw $s2, 0x64($s0)
    *(uint32_t*)((s0) + 0xc) = v0;                              // 0x00701984: sw $v0, 0xc($s0)
    a2 = s4;                                                    // 0x00701988: move $a2, $s4
    *(uint32_t*)((s0) + 0x68) = s3;                             // 0x0070198c: sw $s3, 0x68($s0)
    a3 = s5;                                                    // 0x00701990: move $a3, $s5
    a0 = s0 + 0x10;                                             // 0x00701994: addiu $a0, $s0, 0x10
    func_00702938();  // 702938                                 // 0x00701998: jal 0x702938
    a1 = s1;                                                    // 0x0070199c: move $a1, $s1
    a0 = s0 + 0x3c;                                             // 0x007019a0: addiu $a0, $s0, 0x3c
    a1 = s1;                                                    // 0x007019a4: move $a1, $s1
    a2 = s6;                                                    // 0x007019a8: move $a2, $s6
    func_00702320();  // 702320                                 // 0x007019ac: jal 0x702320
    a3 = s7;                                                    // 0x007019b0: move $a3, $s7
    v0 = s0;                                                    // 0x007019b4: move $v0, $s0
    s0 = *(int64_t*)(sp);                                       // 0x007019b8: ld $s0, 0($sp)
label_0x7019bc:
    s1 = *(int64_t*)((sp) + 8);                                 // 0x007019bc: ld $s1, 8($sp)
    s2 = *(int64_t*)((sp) + 0x10);                              // 0x007019c0: ld $s2, 0x10($sp)
    s3 = *(int64_t*)((sp) + 0x18);                              // 0x007019c4: ld $s3, 0x18($sp)
    s4 = *(int64_t*)((sp) + 0x20);                              // 0x007019c8: ld $s4, 0x20($sp)
    s5 = *(int64_t*)((sp) + 0x28);                              // 0x007019cc: ld $s5, 0x28($sp)
    s6 = *(int64_t*)((sp) + 0x30);                              // 0x007019d0: ld $s6, 0x30($sp)
    s7 = *(int64_t*)((sp) + 0x38);                              // 0x007019d4: ld $s7, 0x38($sp)
    ra = *(int64_t*)((sp) + 0x40);                              // 0x007019d8: ld $ra, 0x40($sp)
    return;                                                     // 0x007019dc: jr $ra
    sp = sp + 0x50;                                             // 0x007019e0: addiu $sp, $sp, 0x50
}