void func_001735e8() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x001735e8: addiu $sp, $sp, -0x20
    *(uint64_t*)(sp) = s0;                                      // 0x001735ec: sd $s0, 0($sp)
    *(uint64_t*)((sp) + 8) = s1;                                // 0x001735f0: sd $s1, 8($sp)
    s1 = a0;                                                    // 0x001735f4: move $s1, $a0
    *(uint64_t*)((sp) + 0x10) = s2;                             // 0x001735f8: sd $s2, 0x10($sp)
    s2 = a2;                                                    // 0x001735fc: move $s2, $a2
    *(uint64_t*)((sp) + 0x18) = ra;                             // 0x00173600: sd $ra, 0x18($sp)
    s0 = s1 + 0x94c;                                            // 0x00173604: addiu $s0, $s1, 0x94c
    v0 = *(int32_t*)((s0) + 4);                                 // 0x00173608: lw $v0, 4($s0)
    v0 = v0 + a1;                                               // 0x0017360c: addu $v0, $v0, $a1
    a1 = 0x25;                                                  // 0x00173610: addiu $a1, $zero, 0x25
    func_001752e8();  // 1752e8                                 // 0x00173614: jal 0x1752e8
    *(uint32_t*)((s0) + 4) = v0;                                // 0x00173618: sw $v0, 4($s0)
    a0 = s1;                                                    // 0x0017361c: move $a0, $s1
    a1 = s2;                                                    // 0x00173620: move $a1, $s2
    if (v0 == 0) goto label_0x173634;                           // 0x00173624: beqz $v0, 0x173634
    a2 = s0;                                                    // 0x00173628: move $a2, $s0
    /* call function at address in v0 */                        // 0x0017362c: jalr $v0
    /* nop */                                                   // 0x00173630: nop 
label_0x173634:
    s0 = *(int64_t*)(sp);                                       // 0x00173634: ld $s0, 0($sp)
    s1 = *(int64_t*)((sp) + 8);                                 // 0x00173638: ld $s1, 8($sp)
    s2 = *(int64_t*)((sp) + 0x10);                              // 0x0017363c: ld $s2, 0x10($sp)
    ra = *(int64_t*)((sp) + 0x18);                              // 0x00173640: ld $ra, 0x18($sp)
    return;                                                     // 0x00173644: jr $ra
    sp = sp + 0x20;                                             // 0x00173648: addiu $sp, $sp, 0x20
}