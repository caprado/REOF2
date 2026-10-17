void func_006fd2f0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x006fd2f0: addiu $sp, $sp, -0x20
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x006fd2f4: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x006fd2f8: sq $s0, 0($sp)
    func_001afb10();  // 1afb10                                 // 0x006fd2fc: jal 0x1afb10
    s0 = a0;                                                    // 0x006fd300: move $s0, $a0
    v1 = 1;                                                     // 0x006fd304: addiu $v1, $zero, 1
    if (v0 != v1) goto label_0x6fd344;                          // 0x006fd308: bne $v0, $v1, 0x6fd344
    /* nop */                                                   // 0x006fd30c: nop 
    v0 = *(uint8_t*)((s0) + 0x100);                             // 0x006fd310: lbu $v0, 0x100($s0)
    if (v0 == 0) goto label_0x6fd344;                           // 0x006fd314: beqz $v0, 0x6fd344
    /* nop */                                                   // 0x006fd318: nop 
    v1 = *(uint8_t*)((s0) + 2);                                 // 0x006fd31c: lbu $v1, 2($s0)
    v0 = 0x75 << 16;                                            // 0x006fd320: lui $v0, 0x75
    v0 = 0x0074fdb0;  // v0 + -0x250                            // 0x006fd324: addiu $v0, $v0, -0x250
    v1 = v1 << 2;                                               // 0x006fd328: sll $v1, $v1, 2
    v0 = v0 + v1;                                               // 0x006fd32c: addu $v0, $v0, $v1
    v0 = *(int32_t*)(v0);                                       // 0x006fd330: lw $v0, 0($v0)
    /* call function at address in v0 */                        // 0x006fd334: jalr $v0
    a0 = s0;                                                    // 0x006fd338: move $a0, $s0
    goto label_0x6fd368;                                        // 0x006fd33c: b 0x6fd368
    ra = *(int64_t*)((sp) + 0x10);                              // 0x006fd340: ld $ra, 0x10($sp)
label_0x6fd344:
    v1 = *(uint8_t*)((s0) + 2);                                 // 0x006fd344: lbu $v1, 2($s0)
    v0 = 0x75 << 16;                                            // 0x006fd348: lui $v0, 0x75
    v0 = 0x0074fda0;  // v0 + -0x260                            // 0x006fd34c: addiu $v0, $v0, -0x260
    v1 = v1 << 2;                                               // 0x006fd350: sll $v1, $v1, 2
    v0 = v0 + v1;                                               // 0x006fd354: addu $v0, $v0, $v1
    v0 = *(int32_t*)(v0);                                       // 0x006fd358: lw $v0, 0($v0)
    /* call function at address in v0 */                        // 0x006fd35c: jalr $v0
    a0 = s0;                                                    // 0x006fd360: move $a0, $s0
    ra = *(int64_t*)((sp) + 0x10);                              // 0x006fd364: ld $ra, 0x10($sp)
label_0x6fd368:
    s0 = *(vec128_t*)(sp);                                      // 0x006fd368: lq $s0, 0($sp)
    return;                                                     // 0x006fd36c: jr $ra
    sp = sp + 0x20;                                             // 0x006fd370: addiu $sp, $sp, 0x20
}