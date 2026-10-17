void func_006df190() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x006df190: addiu $sp, $sp, -0x20
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x006df194: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x006df198: sq $s0, 0($sp)
    func_001afb10();  // 1afb10                                 // 0x006df19c: jal 0x1afb10
    s0 = a0;                                                    // 0x006df1a0: move $s0, $a0
    v1 = 1;                                                     // 0x006df1a4: addiu $v1, $zero, 1
    if (v0 != v1) goto label_0x6df1e4;                          // 0x006df1a8: bne $v0, $v1, 0x6df1e4
    /* nop */                                                   // 0x006df1ac: nop 
    v0 = *(uint8_t*)((s0) + 0x100);                             // 0x006df1b0: lbu $v0, 0x100($s0)
    if (v0 == 0) goto label_0x6df1e4;                           // 0x006df1b4: beqz $v0, 0x6df1e4
    /* nop */                                                   // 0x006df1b8: nop 
    v1 = *(uint8_t*)((s0) + 2);                                 // 0x006df1bc: lbu $v1, 2($s0)
    v0 = 0x75 << 16;                                            // 0x006df1c0: lui $v0, 0x75
    v0 = 0x0074dea0;  // v0 + -0x2160                           // 0x006df1c4: addiu $v0, $v0, -0x2160
    v1 = v1 << 2;                                               // 0x006df1c8: sll $v1, $v1, 2
    v0 = v0 + v1;                                               // 0x006df1cc: addu $v0, $v0, $v1
    v0 = *(int32_t*)(v0);                                       // 0x006df1d0: lw $v0, 0($v0)
    /* call function at address in v0 */                        // 0x006df1d4: jalr $v0
    a0 = s0;                                                    // 0x006df1d8: move $a0, $s0
    goto label_0x6df208;                                        // 0x006df1dc: b 0x6df208
    ra = *(int64_t*)((sp) + 0x10);                              // 0x006df1e0: ld $ra, 0x10($sp)
label_0x6df1e4:
    v1 = *(uint8_t*)((s0) + 2);                                 // 0x006df1e4: lbu $v1, 2($s0)
    v0 = 0x75 << 16;                                            // 0x006df1e8: lui $v0, 0x75
    v0 = 0x0074de40;  // v0 + -0x21c0                           // 0x006df1ec: addiu $v0, $v0, -0x21c0
    v1 = v1 << 2;                                               // 0x006df1f0: sll $v1, $v1, 2
    v0 = v0 + v1;                                               // 0x006df1f4: addu $v0, $v0, $v1
    v0 = *(int32_t*)(v0);                                       // 0x006df1f8: lw $v0, 0($v0)
    /* call function at address in v0 */                        // 0x006df1fc: jalr $v0
    a0 = s0;                                                    // 0x006df200: move $a0, $s0
    ra = *(int64_t*)((sp) + 0x10);                              // 0x006df204: ld $ra, 0x10($sp)
label_0x6df208:
    s0 = *(vec128_t*)(sp);                                      // 0x006df208: lq $s0, 0($sp)
    return;                                                     // 0x006df20c: jr $ra
    sp = sp + 0x20;                                             // 0x006df210: addiu $sp, $sp, 0x20
}