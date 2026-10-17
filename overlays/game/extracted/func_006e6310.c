void func_006e6310() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x80;                                            // 0x006e6310: addiu $sp, $sp, -0x80
    *(uint64_t*)((sp) + 0x30) = ra;                             // 0x006e6314: sd $ra, 0x30($sp)
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x006e6318: sq $s2, 0x20($sp)
    s2 = a0;                                                    // 0x006e631c: move $s2, $a0
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x006e6320: sq $s1, 0x10($sp)
    a0 = sp + 0x40;                                             // 0x006e6324: addiu $a0, $sp, 0x40
    func_0018fba0();  // 18fba0                                 // 0x006e6328: jal 0x18fba0
    *(vec128_t*)(sp) = s0;                                      // 0x006e632c: sq $s0, 0($sp)
    v1 = *(int32_t*)((s2) + 0x60);                              // 0x006e6330: lw $v1, 0x60($s2)
    v0 = 0x0024a3c8;  // gp-0x6d28                              // 0x006e6334: addiu $v0, $gp, -0x6d28
    v1 = v1 << 2;                                               // 0x006e6338: sll $v1, $v1, 2
    v0 = v0 + v1;                                               // 0x006e633c: addu $v0, $v0, $v1
    s1 = *(int32_t*)(v0);                                       // 0x006e6340: lw $s1, 0($v0)
    goto label_0x6e637c;                                        // 0x006e6344: b 0x6e637c
    s0 = 0;                                                     // 0x006e6348: move $s0, $zero
label_0x6e634c:
    a0 = 0;                                                     // 0x006e634c: move $a0, $zero
    v0 = v0 + s0;                                               // 0x006e6350: addu $v0, $v0, $s0
    a1 = sp + 0x40;                                             // 0x006e6354: addiu $a1, $sp, 0x40
    v0 = v0 << 2;                                               // 0x006e6358: sll $v0, $v0, 2
    a3 = 4;                                                     // 0x006e635c: addiu $a3, $zero, 4
    func_005521c0();  // 5521c0                                 // 0x006e6360: jal 0x5521c0
    a2 = s1 + v0;                                               // 0x006e6364: addu $a2, $s1, $v0
    if (v0 == 0) goto label_0x6e6378;                           // 0x006e6368: beqz $v0, 0x6e6378
    /* nop */                                                   // 0x006e636c: nop 
    v1 = *(int32_t*)((s2) + 0x64);                              // 0x006e6370: lw $v1, 0x64($s2)
    *(uint16_t*)((v0) + 0xc) = v1;                              // 0x006e6374: sh $v1, 0xc($v0)
label_0x6e6378:
    s0 = s0 + 1;                                                // 0x006e6378: addiu $s0, $s0, 1
label_0x6e637c:
    v1 = *(int32_t*)((s2) + 0x60);                              // 0x006e637c: lw $v1, 0x60($s2)
    v0 = 0x0024a3d0;  // gp-0x6d20                              // 0x006e6380: addiu $v0, $gp, -0x6d20
    v0 = v0 + v1;                                               // 0x006e6384: addu $v0, $v0, $v1
    v0 = *(uint8_t*)(v0);                                       // 0x006e6388: lbu $v0, 0($v0)
    v0 = (s0 < v0) ? 1 : 0;                                     // 0x006e638c: slt $v0, $s0, $v0
    if (v0 != 0) goto label_0x6e634c;                           // 0x006e6390: bnez $v0, 0x6e634c
    v0 = s0 << 1;                                               // 0x006e6394: sll $v0, $s0, 1
    func_0058e1a0();  // 58e1a0                                 // 0x006e6398: jal 0x58e1a0
    a0 = s2;                                                    // 0x006e639c: move $a0, $s2
    ra = *(int64_t*)((sp) + 0x30);                              // 0x006e63a0: ld $ra, 0x30($sp)
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x006e63a4: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x006e63a8: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x006e63ac: lq $s0, 0($sp)
    return;                                                     // 0x006e63b0: jr $ra
    sp = sp + 0x80;                                             // 0x006e63b4: addiu $sp, $sp, 0x80
}