void func_0070fd58() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x50;                                            // 0x0070fd58: addiu $sp, $sp, -0x50
    *(uint64_t*)((sp) + 0x18) = s1;                             // 0x0070fd5c: sd $s1, 0x18($sp)
    s1 = a1;                                                    // 0x0070fd60: move $s1, $a1
    *(uint64_t*)((sp) + 0x20) = s2;                             // 0x0070fd64: sd $s2, 0x20($sp)
    s2 = t0;                                                    // 0x0070fd68: move $s2, $t0
    *(uint64_t*)((sp) + 0x28) = s3;                             // 0x0070fd6c: sd $s3, 0x28($sp)
    s3 = t1;                                                    // 0x0070fd70: move $s3, $t1
    *(uint64_t*)((sp) + 0x30) = s4;                             // 0x0070fd74: sd $s4, 0x30($sp)
    s4 = t2;                                                    // 0x0070fd78: move $s4, $t2
    *(uint64_t*)((sp) + 0x38) = s5;                             // 0x0070fd7c: sd $s5, 0x38($sp)
    s5 = a0;                                                    // 0x0070fd80: move $s5, $a0
    *(uint64_t*)((sp) + 0x10) = s0;                             // 0x0070fd84: sd $s0, 0x10($sp)
    a0 = a2;                                                    // 0x0070fd88: move $a0, $a2
    *(uint64_t*)((sp) + 0x40) = s6;                             // 0x0070fd8c: sd $s6, 0x40($sp)
    *(uint64_t*)((sp) + 0x48) = ra;                             // 0x0070fd90: sd $ra, 0x48($sp)
    v0 = *(int32_t*)(s2);                                       // 0x0070fd94: lw $v0, 0($s2)
    s6 = *(int32_t*)(a3);                                       // 0x0070fd98: lw $s6, 0($a3)
    goto label_0x70fde0;                                        // 0x0070fd9c: b 0x70fde0
    *(uint32_t*)(a3) = v0;                                      // 0x0070fda0: sw $v0, 0($a3)
    /* nop */                                                   // 0x0070fda4: nop 
label_0x70fda8:
    v1 = *(int32_t*)(sp);                                       // 0x0070fda8: lw $v1, 0($sp)
    v0 = lo = (uint64_t)v0 * v1; hi = high32;                   // 0x0070fdac: mult $v0, $v0, $v1
label_0x70fdb0:
    *(uint32_t*)(s2) = v0;                                      // 0x0070fdb0: sw $v0, 0($s2)
    a1 = s3;                                                    // 0x0070fdb4: move $a1, $s3
    func_0070bc48();  // 70bc48                                 // 0x0070fdb8: jal 0x70bc48
    a0 = s4;                                                    // 0x0070fdbc: move $a0, $s4
    a0 = s5;                                                    // 0x0070fdc0: move $a0, $s5
    s0 = v0;                                                    // 0x0070fdc4: move $s0, $v0
    if (s0 != 0) goto label_0x70fe40;                           // 0x0070fdc8: bnez $s0, 0x70fe40
    a1 = s4;                                                    // 0x0070fdcc: move $a1, $s4
    func_0070bc48();  // 70bc48                                 // 0x0070fdd0: jal 0x70bc48
    /* nop */                                                   // 0x0070fdd4: nop 
    goto label_0x70fe40;                                        // 0x0070fdd8: b 0x70fe40
    s0 = v0;                                                    // 0x0070fddc: move $s0, $v0
label_0x70fde0:
    a1 = s4;                                                    // 0x0070fde0: move $a1, $s4
    func_0070e5b8();  // 70e5b8                                 // 0x0070fde4: jal 0x70e5b8
    a2 = s1;                                                    // 0x0070fde8: move $a2, $s1
    s0 = v0;                                                    // 0x0070fdec: move $s0, $v0
    if (s0 != 0) goto label_0x70fe44;                           // 0x0070fdf0: bnez $s0, 0x70fe44
    v0 = s0;                                                    // 0x0070fdf4: move $v0, $s0
    v0 = *(int32_t*)(s2);                                       // 0x0070fdf8: lw $v0, 0($s2)
    if (v0 == s6) goto label_0x70fe28;                          // 0x0070fdfc: beq $v0, $s6, 0x70fe28
    a1 = s1;                                                    // 0x0070fe00: move $a1, $s1
    a0 = s3;                                                    // 0x0070fe04: move $a0, $s3
    func_0070bd48();  // 70bd48                                 // 0x0070fe08: jal 0x70bd48
    a2 = s5;                                                    // 0x0070fe0c: move $a2, $s5
    s0 = v0;                                                    // 0x0070fe10: move $s0, $v0
    if (s0 != 0) { v0 = s0; goto label_0x70fe44; }              // 0x0070fe14: bnezl $s0, 0x70fe44
    /* (delay slot executed only when the branch above is taken) */  // 0x0070fe18: move $v0, $s0
    v0 = *(int32_t*)(s2);                                       // 0x0070fe1c: lw $v0, 0($s2)
    goto label_0x70fdb0;                                        // 0x0070fe20: b 0x70fdb0
    v0 = -v0;                                                   // 0x0070fe24: negu $v0, $v0
label_0x70fe28:
    a0 = s3;                                                    // 0x0070fe28: move $a0, $s3
    a2 = sp;                                                    // 0x0070fe2c: move $a2, $sp
    func_0070fe70();  // 70fe70                                 // 0x0070fe30: jal 0x70fe70
    a3 = s5;                                                    // 0x0070fe34: move $a3, $s5
    if (v0 == s0) { v0 = *(int32_t*)(s2); goto label_0x70fda8; }  // 0x0070fe38: beql $v0, $s0, 0x70fda8
    /* (delay slot executed only when the branch above is taken) */  // 0x0070fe3c: lw $v0, 0($s2)
label_0x70fe40:
    v0 = s0;                                                    // 0x0070fe40: move $v0, $s0
label_0x70fe44:
    s0 = *(int64_t*)((sp) + 0x10);                              // 0x0070fe44: ld $s0, 0x10($sp)
    s1 = *(int64_t*)((sp) + 0x18);                              // 0x0070fe48: ld $s1, 0x18($sp)
    s2 = *(int64_t*)((sp) + 0x20);                              // 0x0070fe4c: ld $s2, 0x20($sp)
    s3 = *(int64_t*)((sp) + 0x28);                              // 0x0070fe50: ld $s3, 0x28($sp)
    s4 = *(int64_t*)((sp) + 0x30);                              // 0x0070fe54: ld $s4, 0x30($sp)
    s5 = *(int64_t*)((sp) + 0x38);                              // 0x0070fe58: ld $s5, 0x38($sp)
    s6 = *(int64_t*)((sp) + 0x40);                              // 0x0070fe5c: ld $s6, 0x40($sp)
    ra = *(int64_t*)((sp) + 0x48);                              // 0x0070fe60: ld $ra, 0x48($sp)
    return;                                                     // 0x0070fe64: jr $ra
    sp = sp + 0x50;                                             // 0x0070fe68: addiu $sp, $sp, 0x50
}