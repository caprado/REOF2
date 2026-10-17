void func_00702fa8() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x40;                                            // 0x00702fa8: addiu $sp, $sp, -0x40
    v0 = 0x70 << 16;                                            // 0x00702fac: lui $v0, 0x70
    *(uint64_t*)((sp) + 0x20) = s4;                             // 0x00702fb0: sd $s4, 0x20($sp)
    s4 = a1;                                                    // 0x00702fb4: move $s4, $a1
    a1 = 0x007030d8;  // v0 + 0x30d8                            // 0x00702fb8: addiu $a1, $v0, 0x30d8
    *(uint64_t*)(sp) = s0;                                      // 0x00702fbc: sd $s0, 0($sp)
    *(uint64_t*)((sp) + 8) = s1;                                // 0x00702fc0: sd $s1, 8($sp)
    s1 = a3;                                                    // 0x00702fc4: move $s1, $a3
    *(uint64_t*)((sp) + 0x10) = s2;                             // 0x00702fc8: sd $s2, 0x10($sp)
    s2 = t0;                                                    // 0x00702fcc: move $s2, $t0
    *(uint64_t*)((sp) + 0x18) = s3;                             // 0x00702fd0: sd $s3, 0x18($sp)
    s3 = t1;                                                    // 0x00702fd4: move $s3, $t1
    *(uint64_t*)((sp) + 0x28) = s5;                             // 0x00702fd8: sd $s5, 0x28($sp)
    s5 = a0;                                                    // 0x00702fdc: move $s5, $a0
    *(uint64_t*)((sp) + 0x30) = ra;                             // 0x00702fe0: sd $ra, 0x30($sp)
    func_0070b298();  // 70b298                                 // 0x00702fe4: jal 0x70b298
    s0 = a2;                                                    // 0x00702fe8: move $s0, $a2
    a1 = s4;                                                    // 0x00702fec: move $a1, $s4
    a2 = s0;                                                    // 0x00702ff0: move $a2, $s0
    a3 = s1;                                                    // 0x00702ff4: move $a3, $s1
    t0 = s2;                                                    // 0x00702ff8: move $t0, $s2
    if (v0 != 0) goto label_0x70301c;                           // 0x00702ffc: bnez $v0, 0x70301c
    t1 = s3;                                                    // 0x00703000: move $t1, $s3
    v0 = *(int32_t*)((s5) + 0x28);                              // 0x00703004: lw $v0, 0x28($s5)
    v1 = *(int32_t*)((v0) + 0xc);                               // 0x00703008: lw $v1, 0xc($v0)
    a0 = v0;                                                    // 0x0070300c: move $a0, $v0
    v0 = *(int32_t*)((v1) + 0x18);                              // 0x00703010: lw $v0, 0x18($v1)
    /* call function at address in v0 */                        // 0x00703014: jalr $v0
    /* nop */                                                   // 0x00703018: nop 
label_0x70301c:
    s0 = *(int64_t*)(sp);                                       // 0x0070301c: ld $s0, 0($sp)
    s1 = *(int64_t*)((sp) + 8);                                 // 0x00703020: ld $s1, 8($sp)
    s2 = *(int64_t*)((sp) + 0x10);                              // 0x00703024: ld $s2, 0x10($sp)
    s3 = *(int64_t*)((sp) + 0x18);                              // 0x00703028: ld $s3, 0x18($sp)
    s4 = *(int64_t*)((sp) + 0x20);                              // 0x0070302c: ld $s4, 0x20($sp)
    s5 = *(int64_t*)((sp) + 0x28);                              // 0x00703030: ld $s5, 0x28($sp)
    ra = *(int64_t*)((sp) + 0x30);                              // 0x00703034: ld $ra, 0x30($sp)
    return;                                                     // 0x00703038: jr $ra
    sp = sp + 0x40;                                             // 0x0070303c: addiu $sp, $sp, 0x40
}