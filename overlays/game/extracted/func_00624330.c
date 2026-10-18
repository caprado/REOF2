/** @category game/entity @status complete @author caprado */
void func_00624330() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x00624330: addiu $sp, $sp, -0x20
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x00624334: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x00624338: sq $s0, 0($sp)
    v0 = *(uint8_t*)((a0) + 2);                                 // 0x0062433c: lbu $v0, 2($a0)
    if (v0 != 0) goto label_0x624360;                           // 0x00624340: bnez $v0, 0x624360
    s0 = a0;                                                    // 0x00624344: move $s0, $a0
    v0 = *(int32_t*)((s0) + 0xf88);                             // 0x00624348: lw $v0, 0xf88($s0)
    v0 = v0 & 0x20;                                             // 0x0062434c: andi $v0, $v0, 0x20
    if (v0 != 0) goto label_0x624364;                           // 0x00624350: bnez $v0, 0x624364
    a0 = s0;                                                    // 0x00624354: move $a0, $s0
    goto label_0x6243ac;                                        // 0x00624358: b 0x6243ac
    v0 = 0;                                                     // 0x0062435c: move $v0, $zero
label_0x624360:
    a0 = s0;                                                    // 0x00624360: move $a0, $s0
label_0x624364:
    func_001afb80();  // 1afb80                                 // 0x00624364: jal 0x1afb80
    /* nop */                                                   // 0x00624368: nop 
    v1 = 1;                                                     // 0x0062436c: addiu $v1, $zero, 1
    if (v0 != v1) goto label_0x6243a0;                          // 0x00624370: bne $v0, $v1, 0x6243a0
    a0 = s0;                                                    // 0x00624374: move $a0, $s0
    v0 = *(int32_t*)((s0) + 0xf88);                             // 0x00624378: lw $v0, 0xf88($s0)
    v0 = v0 & 0x8000;                                           // 0x0062437c: andi $v0, $v0, 0x8000
    if (v0 == 0) goto label_0x62439c;                           // 0x00624380: beqz $v0, 0x62439c
    at = 0x49 << 16;                                            // 0x00624384: lui $at, 0x49
    v0 = g_004912be;  // Global at 0x004912be                   // 0x00624388: lbu $v0, 0x12be($at)
    if (v0 != 0) goto label_0x62439c;                           // 0x0062438c: bnez $v0, 0x62439c
    v0 = 0;                                                     // 0x00624390: move $v0, $zero
    goto label_0x6243b0;                                        // 0x00624394: b 0x6243b0
    ra = *(int64_t*)((sp) + 0x10);                              // 0x00624398: ld $ra, 0x10($sp)
label_0x62439c:
    a0 = s0;                                                    // 0x0062439c: move $a0, $s0
label_0x6243a0:
    func_00624020();  // 624020                                 // 0x006243a0: jal 0x624020
    /* nop */                                                   // 0x006243a4: nop 
    v0 = ((unsigned)0 < (unsigned)v0) ? 1 : 0;                  // 0x006243a8: sltu $v0, $zero, $v0
label_0x6243ac:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x006243ac: ld $ra, 0x10($sp)
label_0x6243b0:
    s0 = *(vec128_t*)(sp);                                      // 0x006243b0: lq $s0, 0($sp)
    return;                                                     // 0x006243b4: jr $ra
    sp = sp + 0x20;                                             // 0x006243b8: addiu $sp, $sp, 0x20
}