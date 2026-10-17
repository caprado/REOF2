void func_00160078() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x00160078: addiu $sp, $sp, -0x20
    *(uint64_t*)(sp) = s0;                                      // 0x0016007c: sd $s0, 0($sp)
    s0 = a1;                                                    // 0x00160080: move $s0, $a1
    *(uint64_t*)((sp) + 8) = s1;                                // 0x00160084: sd $s1, 8($sp)
    s1 = a2;                                                    // 0x00160088: move $s1, $a2
    *(uint64_t*)((sp) + 0x10) = s2;                             // 0x0016008c: sd $s2, 0x10($sp)
    *(uint64_t*)((sp) + 0x18) = ra;                             // 0x00160090: sd $ra, 0x18($sp)
    func_0015fc80();  // 15fc80                                 // 0x00160094: jal 0x15fc80
    s2 = a0;                                                    // 0x00160098: move $s2, $a0
    a0 = 0x22 << 16;                                            // 0x0016009c: lui $a0, 0x22
    a1 = s0;                                                    // 0x001600a0: move $a1, $s0
    a0 = 0x00227ee0;  // a0 + 0x7ee0                            // 0x001600a4: addiu $a0, $a0, 0x7ee0
    if (v0 != 0) goto label_0x1600c0;                           // 0x001600a8: bnez $v0, 0x1600c0
    a2 = s1;                                                    // 0x001600ac: move $a2, $s1
    func_00163410();  // 163410                                 // 0x001600b0: jal 0x163410
    /* nop */                                                   // 0x001600b4: nop 
    goto label_0x160100;                                        // 0x001600b8: b 0x160100
    v0 = 1;                                                     // 0x001600bc: addiu $v0, $zero, 1
label_0x1600c0:
    func_00175e58();  // 175e58                                 // 0x001600c0: jal 0x175e58
    a0 = *(int32_t*)((s2) + 0x40);                              // 0x001600c4: lw $a0, 0x40($s2)
    if (v0 == 0) goto label_0x1600f0;                           // 0x001600c8: beqz $v0, 0x1600f0
    a0 = -0x135;                                                // 0x001600cc: addiu $a0, $zero, -0x135
    func_0015e7b0();  // 15e7b0                                 // 0x001600d0: jal 0x15e7b0
    /* nop */                                                   // 0x001600d4: nop 
    a0 = 0x22 << 16;                                            // 0x001600d8: lui $a0, 0x22
    func_00163410();  // 163410                                 // 0x001600dc: jal 0x163410
    a0 = 0x00227f10;  // a0 + 0x7f10                            // 0x001600e0: addiu $a0, $a0, 0x7f10
    *(uint32_t*)(s0) = 0;                                       // 0x001600e4: sw $zero, 0($s0)
    v0 = 1;                                                     // 0x001600e8: addiu $v0, $zero, 1
    *(uint32_t*)(s1) = v0;                                      // 0x001600ec: sw $v0, 0($s1)
label_0x1600f0:
    v0 = *(int32_t*)(s0);                                       // 0x001600f0: lw $v0, 0($s0)
    if (v0 >= 0) { s0 = *(int64_t*)(sp); goto label_0x16010c; } // 0x001600f4: bgezl $v0, 0x16010c
    /* (delay slot executed only when the branch above is taken) */  // 0x001600f8: ld $s0, 0($sp)
    v0 = 1;                                                     // 0x001600fc: addiu $v0, $zero, 1
label_0x160100:
    *(uint32_t*)(s0) = 0;                                       // 0x00160100: sw $zero, 0($s0)
    *(uint32_t*)(s1) = v0;                                      // 0x00160104: sw $v0, 0($s1)
    s0 = *(int64_t*)(sp);                                       // 0x00160108: ld $s0, 0($sp)
label_0x16010c:
    s1 = *(int64_t*)((sp) + 8);                                 // 0x0016010c: ld $s1, 8($sp)
    s2 = *(int64_t*)((sp) + 0x10);                              // 0x00160110: ld $s2, 0x10($sp)
    ra = *(int64_t*)((sp) + 0x18);                              // 0x00160114: ld $ra, 0x18($sp)
    return;                                                     // 0x00160118: jr $ra
    sp = sp + 0x20;                                             // 0x0016011c: addiu $sp, $sp, 0x20
}