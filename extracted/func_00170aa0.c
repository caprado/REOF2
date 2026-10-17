void func_00170aa0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x00170aa0: addiu $sp, $sp, -0x20
    *(uint64_t*)(sp) = s0;                                      // 0x00170aa4: sd $s0, 0($sp)
    s0 = a0;                                                    // 0x00170aa8: move $s0, $a0
    *(uint64_t*)((sp) + 8) = s1;                                // 0x00170aac: sd $s1, 8($sp)
    s1 = a1;                                                    // 0x00170ab0: move $s1, $a1
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x00170ab4: sd $ra, 0x10($sp)
    func_00114320();  // 114320                                 // 0x00170ab8: jal 0x114320
    a0 = *(int32_t*)((s0) + 0x40);                              // 0x00170abc: lw $a0, 0x40($s0)
    v1 = *(int32_t*)((s0) + 0x14);                              // 0x00170ac0: lw $v1, 0x14($s0)
    v0 = *(int64_t*)((s0) + 0x48);                              // 0x00170ac4: ld $v0, 0x48($s0)
    v1 = v1 - s1;                                               // 0x00170ac8: subu $v1, $v1, $s1
    v0 = v0 - s1;  // 64-bit                                    // 0x00170acc: dsubu $v0, $v0, $s1
    *(uint32_t*)((s0) + 0x14) = v1;                             // 0x00170ad0: sw $v1, 0x14($s0)
    if (v1 >= 0) goto label_0x170b00;                           // 0x00170ad4: bgez $v1, 0x170b00
    *(uint64_t*)((s0) + 0x48) = v0;                             // 0x00170ad8: sd $v0, 0x48($s0)
    /* nop */                                                   // 0x00170adc: nop 
label_0x170ae0:
    /* nop */                                                   // 0x00170ae0: nop 
    /* nop */                                                   // 0x00170ae4: nop 
    /* nop */                                                   // 0x00170ae8: nop 
    /* nop */                                                   // 0x00170aec: nop 
    /* nop */                                                   // 0x00170af0: nop 
    goto label_0x170ae0;                                        // 0x00170af4: b 0x170ae0
    /* nop */                                                   // 0x00170af8: nop 
    /* nop */                                                   // 0x00170afc: nop 
label_0x170b00:
    func_00114300();  // 114300                                 // 0x00170b00: jal 0x114300
    a0 = *(int32_t*)((s0) + 0x40);                              // 0x00170b04: lw $a0, 0x40($s0)
    v0 = s1;                                                    // 0x00170b08: move $v0, $s1
    s0 = *(int64_t*)(sp);                                       // 0x00170b0c: ld $s0, 0($sp)
    s1 = *(int64_t*)((sp) + 8);                                 // 0x00170b10: ld $s1, 8($sp)
    ra = *(int64_t*)((sp) + 0x10);                              // 0x00170b14: ld $ra, 0x10($sp)
    return;                                                     // 0x00170b18: jr $ra
    sp = sp + 0x20;                                             // 0x00170b1c: addiu $sp, $sp, 0x20
}