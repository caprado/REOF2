void func_006cdb98() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x40;                                            // 0x006cdb98: addiu $sp, $sp, -0x40
    *(uint64_t*)((sp) + 0x20) = s1;                             // 0x006cdb9c: sd $s1, 0x20($sp)
    *(uint64_t*)((sp) + 0x10) = s0;                             // 0x006cdba0: sd $s0, 0x10($sp)
    s1 = a0;                                                    // 0x006cdba4: move $s1, $a0
    *(uint64_t*)((sp) + 0x30) = ra;                             // 0x006cdba8: sd $ra, 0x30($sp)
    s0 = a1;                                                    // 0x006cdbac: move $s0, $a1
    *(uint32_t*)(sp) = 0;                                       // 0x006cdbb0: sw $zero, 0($sp)
    if (s0 == 0) goto label_0x6cdc64;                           // 0x006cdbb4: beqz $s0, 0x6cdc64
    v0 = 0x2721;                                                // 0x006cdbb8: addiu $v0, $zero, 0x2721
    v0 = *(int32_t*)((s1) + 0x1c);                              // 0x006cdbbc: lw $v0, 0x1c($s1)
    if (v0 == 0) goto label_0x6cdc64;                           // 0x006cdbc0: beqz $v0, 0x6cdc64
    v0 = 0x2722;                                                // 0x006cdbc4: addiu $v0, $zero, 0x2722
    func_006df5a8();  // 6df5a8                                 // 0x006cdbc8: jal 0x6df5a8
    /* nop */                                                   // 0x006cdbcc: nop 
    t0 = v0;                                                    // 0x006cdbd0: move $t0, $v0
    a0 = s0;                                                    // 0x006cdbd4: move $a0, $s0
    a1 = 1;                                                     // 0x006cdbd8: addiu $a1, $zero, 1
    a2 = 2;                                                     // 0x006cdbdc: addiu $a2, $zero, 2
    a3 = 0;                                                     // 0x006cdbe0: move $a3, $zero
    t1 = 0;                                                     // 0x006cdbe4: move $t1, $zero
    func_006de370();  // 6de370                                 // 0x006cdbe8: jal 0x6de370
    t2 = 0;                                                     // 0x006cdbec: move $t2, $zero
    if (v0 != 0) goto label_0x6cdc68;                           // 0x006cdbf0: bnez $v0, 0x6cdc68
    ra = *(int64_t*)((sp) + 0x30);                              // 0x006cdbf4: ld $ra, 0x30($sp)
    a0 = s0;                                                    // 0x006cdbf8: move $a0, $s0
    a1 = 0x10;                                                  // 0x006cdbfc: addiu $a1, $zero, 0x10
    a2 = 0x1001;                                                // 0x006cdc00: addiu $a2, $zero, 0x1001
    a3 = sp;                                                    // 0x006cdc04: move $a3, $sp
    t0 = sp | 4;                                                // 0x006cdc08: ori $t0, $sp, 4
    func_006de5b0();  // 6de5b0                                 // 0x006cdc0c: jal 0x6de5b0
    t1 = 0;                                                     // 0x006cdc10: move $t1, $zero
    if (v0 != 0) goto label_0x6cdc68;                           // 0x006cdc14: bnez $v0, 0x6cdc68
    ra = *(int64_t*)((sp) + 0x30);                              // 0x006cdc18: ld $ra, 0x30($sp)
    v0 = *(int32_t*)((sp) + 4);                                 // 0x006cdc1c: lw $v0, 4($sp)
    if (v0 != 0) { v1 = *(int32_t*)((v0) + 0x10); goto label_0x6cdc30; }  // 0x006cdc20: bnezl $v0, 0x6cdc30
    /* (delay slot executed only when the branch above is taken) */  // 0x006cdc24: lw $v1, 0x10($v0)
    goto label_0x6cdc68;                                        // 0x006cdc28: b 0x6cdc68
    v0 = 0x2718;                                                // 0x006cdc2c: addiu $v0, $zero, 0x2718
label_0x6cdc30:
    v0 = 1;                                                     // 0x006cdc30: addiu $v0, $zero, 1
    if (v1 != v0) goto label_0x6cdc64;                          // 0x006cdc34: bne $v1, $v0, 0x6cdc64
    v0 = 0x271b;                                                // 0x006cdc38: addiu $v0, $zero, 0x271b
    func_006dc5c0();  // 6dc5c0                                 // 0x006cdc3c: jal 0x6dc5c0
    /* nop */                                                   // 0x006cdc40: nop 
    a0 = *(int32_t*)((s1) + 0x1c);                              // 0x006cdc44: lw $a0, 0x1c($s1)
    a1 = v0;                                                    // 0x006cdc48: move $a1, $v0
    a2 = s0;                                                    // 0x006cdc4c: move $a2, $s0
    a3 = 0;                                                     // 0x006cdc50: move $a3, $zero
    func_006dc2f0();  // 6dc2f0                                 // 0x006cdc54: jal 0x6dc2f0
    t0 = 0;                                                     // 0x006cdc58: move $t0, $zero
    goto label_0x6cdc68;                                        // 0x006cdc5c: b 0x6cdc68
    ra = *(int64_t*)((sp) + 0x30);                              // 0x006cdc60: ld $ra, 0x30($sp)
label_0x6cdc64:
    ra = *(int64_t*)((sp) + 0x30);                              // 0x006cdc64: ld $ra, 0x30($sp)
label_0x6cdc68:
    s1 = *(int64_t*)((sp) + 0x20);                              // 0x006cdc68: ld $s1, 0x20($sp)
    s0 = *(int64_t*)((sp) + 0x10);                              // 0x006cdc6c: ld $s0, 0x10($sp)
    return;                                                     // 0x006cdc70: jr $ra
    sp = sp + 0x40;                                             // 0x006cdc74: addiu $sp, $sp, 0x40
}