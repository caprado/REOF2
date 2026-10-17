void func_00703118() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x00703118: addiu $sp, $sp, -0x20
    v0 = 0x70 << 16;                                            // 0x0070311c: lui $v0, 0x70
    *(uint64_t*)((sp) + 8) = s1;                                // 0x00703120: sd $s1, 8($sp)
    s1 = a1;                                                    // 0x00703124: move $s1, $a1
    a1 = 0x007032b0;  // v0 + 0x32b0                            // 0x00703128: addiu $a1, $v0, 0x32b0
    *(uint64_t*)(sp) = s0;                                      // 0x0070312c: sd $s0, 0($sp)
    *(uint64_t*)((sp) + 0x10) = s2;                             // 0x00703130: sd $s2, 0x10($sp)
    s2 = a0;                                                    // 0x00703134: move $s2, $a0
    *(uint64_t*)((sp) + 0x18) = ra;                             // 0x00703138: sd $ra, 0x18($sp)
    func_0070b270();  // 70b270                                 // 0x0070313c: jal 0x70b270
    s0 = a2;                                                    // 0x00703140: move $s0, $a2
    a1 = s1;                                                    // 0x00703144: move $a1, $s1
    if (v0 != 0) goto label_0x70317c;                           // 0x00703148: bnez $v0, 0x70317c
    a2 = s0;                                                    // 0x0070314c: move $a2, $s0
    v0 = *(int32_t*)((s2) + 0x28);                              // 0x00703150: lw $v0, 0x28($s2)
    v1 = *(int32_t*)((v0) + 0xc);                               // 0x00703154: lw $v1, 0xc($v0)
    a0 = v0;                                                    // 0x00703158: move $a0, $v0
    v0 = *(int32_t*)((v1) + 4);                                 // 0x0070315c: lw $v0, 4($v1)
    /* call function at address in v0 */                        // 0x00703160: jalr $v0
    /* nop */                                                   // 0x00703164: nop 
    if (v0 != 0) goto label_0x703180;                           // 0x00703168: bnez $v0, 0x703180
    s0 = *(int64_t*)(sp);                                       // 0x0070316c: ld $s0, 0($sp)
    v1 = *(int32_t*)((s2) + 0x2c);                              // 0x00703170: lw $v1, 0x2c($s2)
    v1 = v1 | 1;                                                // 0x00703174: ori $v1, $v1, 1
    *(uint32_t*)((s2) + 0x2c) = v1;                             // 0x00703178: sw $v1, 0x2c($s2)
label_0x70317c:
    s0 = *(int64_t*)(sp);                                       // 0x0070317c: ld $s0, 0($sp)
label_0x703180:
    s1 = *(int64_t*)((sp) + 8);                                 // 0x00703180: ld $s1, 8($sp)
    s2 = *(int64_t*)((sp) + 0x10);                              // 0x00703184: ld $s2, 0x10($sp)
    ra = *(int64_t*)((sp) + 0x18);                              // 0x00703188: ld $ra, 0x18($sp)
    return;                                                     // 0x0070318c: jr $ra
    sp = sp + 0x20;                                             // 0x00703190: addiu $sp, $sp, 0x20
}