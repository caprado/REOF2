void func_006bdb38() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x40;                                            // 0x006bdb38: addiu $sp, $sp, -0x40
    v0 = 0x10c;                                                 // 0x006bdb3c: addiu $v0, $zero, 0x10c
    *(uint64_t*)((sp) + 0x10) = s0;                             // 0x006bdb40: sd $s0, 0x10($sp)
    s0 = a1;                                                    // 0x006bdb44: move $s0, $a1
    *(uint64_t*)((sp) + 0x20) = s2;                             // 0x006bdb48: sd $s2, 0x20($sp)
    s2 = a2;                                                    // 0x006bdb4c: move $s2, $a2
    v1 = ((unsigned)s2 < (unsigned)s0) ? 1 : 0;                 // 0x006bdb50: sltu $v1, $s2, $s0
    *(uint64_t*)((sp) + 0x18) = s1;                             // 0x006bdb54: sd $s1, 0x18($sp)
    *(uint64_t*)((sp) + 0x28) = s3;                             // 0x006bdb58: sd $s3, 0x28($sp)
    s3 = a0;                                                    // 0x006bdb5c: move $s3, $a0
    *(uint64_t*)((sp) + 0x30) = s4;                             // 0x006bdb60: sd $s4, 0x30($sp)
    s4 = a3;                                                    // 0x006bdb64: move $s4, $a3
    *(uint64_t*)((sp) + 0x38) = ra;                             // 0x006bdb68: sd $ra, 0x38($sp)
    if (v1 != 0) goto label_0x6bdc10;                           // 0x006bdb6c: bnez $v1, 0x6bdc10
    s1 = t0;                                                    // 0x006bdb70: move $s1, $t0
    func_006bd768();  // 6bd768                                 // 0x006bdb74: jal 0x6bd768
    /* nop */                                                   // 0x006bdb78: nop 
    a0 = v0;                                                    // 0x006bdb7c: move $a0, $v0
    v0 = 0x10c;                                                 // 0x006bdb80: addiu $v0, $zero, 0x10c
    v1 = a0 + 7;                                                // 0x006bdb84: addiu $v1, $a0, 7
    a0 = a0 + 0xe;                                              // 0x006bdb88: addiu $a0, $a0, 0xe
    a1 = (v1 < 0) ? 1 : 0;                                      // 0x006bdb8c: slti $a1, $v1, 0
    if (a1 != 0) v1 = a0;                                       // 0x006bdb90: movn $v1, $a0, $a1
    v1 = v1 >> 3;                                               // 0x006bdb94: sra $v1, $v1, 3
    a0 = ((unsigned)s0 < (unsigned)v1) ? 1 : 0;                 // 0x006bdb98: sltu $a0, $s0, $v1
    if (a0 != 0) goto label_0x6bdc10;                           // 0x006bdb9c: bnez $a0, 0x6bdc10
    *(uint32_t*)(sp) = v1;                                      // 0x006bdba0: sw $v1, 0($sp)
    v0 = ((unsigned)v1 < (unsigned)s0) ? 1 : 0;                 // 0x006bdba4: sltu $v0, $v1, $s0
    if (v0 == 0) { a0 = s3; goto label_0x6bdc00; }              // 0x006bdba8: beqzl $v0, 0x6bdc00
    /* (delay slot executed only when the branch above is taken) */  // 0x006bdbac: move $a0, $s3
    v0 = s0 - v1;                                               // 0x006bdbb0: subu $v0, $s0, $v1
    if (v0 <= 0) goto label_0x6bdbdc;                           // 0x006bdbb4: blez $v0, 0x6bdbdc
    a0 = 0;                                                     // 0x006bdbb8: move $a0, $zero
    a1 = v0;                                                    // 0x006bdbbc: move $a1, $v0
label_0x6bdbc0:
    v1 = s1 + a0;                                               // 0x006bdbc0: addu $v1, $s1, $a0
    a0 = a0 + 1;                                                // 0x006bdbc4: addiu $a0, $a0, 1
    v0 = (a0 < a1) ? 1 : 0;                                     // 0x006bdbc8: slt $v0, $a0, $a1
    /* nop */                                                   // 0x006bdbcc: nop 
    /* nop */                                                   // 0x006bdbd0: nop 
    if (v0 != 0) goto label_0x6bdbc0;                           // 0x006bdbd4: bnez $v0, 0x6bdbc0
    *(uint8_t*)(v1) = 0;                                        // 0x006bdbd8: sb $zero, 0($v1)
label_0x6bdbdc:
    *(uint32_t*)(s4) = s0;                                      // 0x006bdbdc: sw $s0, 0($s4)
    a3 = s1 + a0;                                               // 0x006bdbe0: addu $a3, $s1, $a0
    a1 = s2;                                                    // 0x006bdbe4: move $a1, $s2
    a2 = sp;                                                    // 0x006bdbe8: move $a2, $sp
    func_006bdc30();  // 6bdc30                                 // 0x006bdbec: jal 0x6bdc30
    a0 = s3;                                                    // 0x006bdbf0: move $a0, $s3
    goto label_0x6bdc14;                                        // 0x006bdbf4: b 0x6bdc14
    s0 = *(int64_t*)((sp) + 0x10);                              // 0x006bdbf8: ld $s0, 0x10($sp)
    /* nop */                                                   // 0x006bdbfc: nop 
label_0x6bdc00:
    a1 = s2;                                                    // 0x006bdc00: move $a1, $s2
    a2 = s4;                                                    // 0x006bdc04: move $a2, $s4
    func_006bdc30();  // 6bdc30                                 // 0x006bdc08: jal 0x6bdc30
    a3 = s1;                                                    // 0x006bdc0c: move $a3, $s1
label_0x6bdc10:
    s0 = *(int64_t*)((sp) + 0x10);                              // 0x006bdc10: ld $s0, 0x10($sp)
label_0x6bdc14:
    s1 = *(int64_t*)((sp) + 0x18);                              // 0x006bdc14: ld $s1, 0x18($sp)
    s2 = *(int64_t*)((sp) + 0x20);                              // 0x006bdc18: ld $s2, 0x20($sp)
    s3 = *(int64_t*)((sp) + 0x28);                              // 0x006bdc1c: ld $s3, 0x28($sp)
    s4 = *(int64_t*)((sp) + 0x30);                              // 0x006bdc20: ld $s4, 0x30($sp)
    ra = *(int64_t*)((sp) + 0x38);                              // 0x006bdc24: ld $ra, 0x38($sp)
    return;                                                     // 0x006bdc28: jr $ra
    sp = sp + 0x40;                                             // 0x006bdc2c: addiu $sp, $sp, 0x40
}