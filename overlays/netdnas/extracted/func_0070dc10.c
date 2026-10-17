void func_0070dc10() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x40;                                            // 0x0070dc10: addiu $sp, $sp, -0x40
    *(uint64_t*)((sp) + 0x20) = s2;                             // 0x0070dc14: sd $s2, 0x20($sp)
    s2 = a0;                                                    // 0x0070dc18: move $s2, $a0
    a0 = sp;                                                    // 0x0070dc1c: move $a0, $sp
    *(uint64_t*)((sp) + 0x10) = s0;                             // 0x0070dc20: sd $s0, 0x10($sp)
    *(uint64_t*)((sp) + 0x18) = s1;                             // 0x0070dc24: sd $s1, 0x18($sp)
    s1 = a3;                                                    // 0x0070dc28: move $s1, $a3
    *(uint64_t*)((sp) + 0x28) = s3;                             // 0x0070dc2c: sd $s3, 0x28($sp)
    s3 = a2;                                                    // 0x0070dc30: move $s3, $a2
    *(uint64_t*)((sp) + 0x30) = ra;                             // 0x0070dc34: sd $ra, 0x30($sp)
    func_0070d8a0();  // 70d8a0                                 // 0x0070dc38: jal 0x70d8a0
    s0 = a1;                                                    // 0x0070dc3c: move $s0, $a1
    goto label_0x70dd00;                                        // 0x0070dc40: b 0x70dd00
    a0 = s2;                                                    // 0x0070dc44: move $a0, $s2
label_0x70dc48:
    a0 = s0;                                                    // 0x0070dc48: move $a0, $s0
    a1 = s2;                                                    // 0x0070dc4c: move $a1, $s2
    func_0070bfc0();  // 70bfc0                                 // 0x0070dc50: jal 0x70bfc0
    a2 = sp;                                                    // 0x0070dc54: move $a2, $sp
    s0 = v0;                                                    // 0x0070dc58: move $s0, $v0
    if (s0 != 0) goto label_0x70dd60;                           // 0x0070dc5c: bnez $s0, 0x70dd60
    /* nop */                                                   // 0x0070dc60: nop 
    a0 = sp;                                                    // 0x0070dc64: move $a0, $sp
    func_0070bcb8();  // 70bcb8                                 // 0x0070dc68: jal 0x70bcb8
    a1 = s3;                                                    // 0x0070dc6c: move $a1, $s3
    if (v0 > 0) goto label_0x70dc90;                            // 0x0070dc70: bgtz $v0, 0x70dc90
    a0 = sp;                                                    // 0x0070dc74: move $a0, $sp
    a0 = s3;                                                    // 0x0070dc78: move $a0, $s3
    a2 = s1;                                                    // 0x0070dc7c: move $a2, $s1
    func_0070bfc0();  // 70bfc0                                 // 0x0070dc80: jal 0x70bfc0
    a1 = sp;                                                    // 0x0070dc84: move $a1, $sp
    goto label_0x70dd60;                                        // 0x0070dc88: b 0x70dd60
    s0 = v0;                                                    // 0x0070dc8c: move $s0, $v0
label_0x70dc90:
    func_0070bc48();  // 70bc48                                 // 0x0070dc90: jal 0x70bc48
    a1 = s1;                                                    // 0x0070dc94: move $a1, $s1
    s0 = v0;                                                    // 0x0070dc98: move $s0, $v0
    if (s0 != 0) goto label_0x70dd60;                           // 0x0070dc9c: bnez $s0, 0x70dd60
    a1 = s3;                                                    // 0x0070dca0: move $a1, $s3
    a0 = s1;                                                    // 0x0070dca4: move $a0, $s1
    func_0070ea70();  // 70ea70                                 // 0x0070dca8: jal 0x70ea70
    a2 = sp;                                                    // 0x0070dcac: move $a2, $sp
    s0 = v0;                                                    // 0x0070dcb0: move $s0, $v0
    if (s0 != 0) goto label_0x70dd60;                           // 0x0070dcb4: bnez $s0, 0x70dd60
    v0 = 1;                                                     // 0x0070dcb8: addiu $v0, $zero, 1
    a0 = *(int32_t*)((sp) + 4);                                 // 0x0070dcbc: lw $a0, 4($sp)
    if (a0 != v0) { a0 = s3; goto label_0x70dce8; }             // 0x0070dcc0: bnel $a0, $v0, 0x70dce8
    /* (delay slot executed only when the branch above is taken) */  // 0x0070dcc4: move $a0, $s3
    v0 = *(int32_t*)((sp) + 8);                                 // 0x0070dcc8: lw $v0, 8($sp)
    v1 = *(int64_t*)(v0);                                       // 0x0070dccc: ld $v1, 0($v0)
    if (v1 != 0) { a0 = s3; goto label_0x70dce8; }              // 0x0070dcd0: bnezl $v1, 0x70dce8
    /* (delay slot executed only when the branch above is taken) */  // 0x0070dcd4: move $a0, $s3
    v0 = *(int32_t*)((s1) + 8);                                 // 0x0070dcd8: lw $v0, 8($s1)
    *(uint32_t*)((s1) + 4) = a0;                                // 0x0070dcdc: sw $a0, 4($s1)
    goto label_0x70dd60;                                        // 0x0070dce0: b 0x70dd60
    *(uint64_t*)(v0) = 0;                                       // 0x0070dce4: sd $zero, 0($v0)
label_0x70dce8:
    a2 = s1;                                                    // 0x0070dce8: move $a2, $s1
    func_0070bfc0();  // 70bfc0                                 // 0x0070dcec: jal 0x70bfc0
    a1 = sp;                                                    // 0x0070dcf0: move $a1, $sp
    goto label_0x70dd60;                                        // 0x0070dcf4: b 0x70dd60
    s0 = v0;                                                    // 0x0070dcf8: move $s0, $v0
    /* nop */                                                   // 0x0070dcfc: nop 
label_0x70dd00:
    func_0070bcb8();  // 70bcb8                                 // 0x0070dd00: jal 0x70bcb8
    a1 = s0;                                                    // 0x0070dd04: move $a1, $s0
    if (v0 < 0) goto label_0x70dc48;                            // 0x0070dd08: bltz $v0, 0x70dc48
    a1 = s0;                                                    // 0x0070dd0c: move $a1, $s0
    a0 = s2;                                                    // 0x0070dd10: move $a0, $s2
    func_0070bfc0();  // 70bfc0                                 // 0x0070dd14: jal 0x70bfc0
    a2 = s1;                                                    // 0x0070dd18: move $a2, $s1
    s0 = v0;                                                    // 0x0070dd1c: move $s0, $v0
    if (s0 != 0) goto label_0x70dd60;                           // 0x0070dd20: bnez $s0, 0x70dd60
    /* nop */                                                   // 0x0070dd24: nop 
    a0 = s1;                                                    // 0x0070dd28: move $a0, $s1
    func_0070bcb8();  // 70bcb8                                 // 0x0070dd2c: jal 0x70bcb8
    a1 = s3;                                                    // 0x0070dd30: move $a1, $s3
    if (v0 < 0) goto label_0x70dd60;                            // 0x0070dd34: bltz $v0, 0x70dd60
    a1 = s3;                                                    // 0x0070dd38: move $a1, $s3
    a0 = s1;                                                    // 0x0070dd3c: move $a0, $s1
    func_0070ea70();  // 70ea70                                 // 0x0070dd40: jal 0x70ea70
    a2 = sp;                                                    // 0x0070dd44: move $a2, $sp
    s0 = v0;                                                    // 0x0070dd48: move $s0, $v0
    if (s0 != 0) goto label_0x70dd60;                           // 0x0070dd4c: bnez $s0, 0x70dd60
    a1 = s1;                                                    // 0x0070dd50: move $a1, $s1
    func_0070bc48();  // 70bc48                                 // 0x0070dd54: jal 0x70bc48
    a0 = sp;                                                    // 0x0070dd58: move $a0, $sp
    s0 = v0;                                                    // 0x0070dd5c: move $s0, $v0
label_0x70dd60:
    func_0070d8b0();  // 70d8b0                                 // 0x0070dd60: jal 0x70d8b0
    a0 = sp;                                                    // 0x0070dd64: move $a0, $sp
    v0 = s0;                                                    // 0x0070dd68: move $v0, $s0
    s1 = *(int64_t*)((sp) + 0x18);                              // 0x0070dd6c: ld $s1, 0x18($sp)
    s0 = *(int64_t*)((sp) + 0x10);                              // 0x0070dd70: ld $s0, 0x10($sp)
    s2 = *(int64_t*)((sp) + 0x20);                              // 0x0070dd74: ld $s2, 0x20($sp)
    s3 = *(int64_t*)((sp) + 0x28);                              // 0x0070dd78: ld $s3, 0x28($sp)
    ra = *(int64_t*)((sp) + 0x30);                              // 0x0070dd7c: ld $ra, 0x30($sp)
    return;                                                     // 0x0070dd80: jr $ra
    sp = sp + 0x40;                                             // 0x0070dd84: addiu $sp, $sp, 0x40
}