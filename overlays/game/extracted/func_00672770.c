void func_00672770() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x60;                                            // 0x00672770: addiu $sp, $sp, -0x60
    a3 = 0x72 << 16;                                            // 0x00672774: lui $a3, 0x72
    *(uint64_t*)(sp) = ra;                                      // 0x00672778: sd $ra, 0($sp)
    a3 = 0x007252e0;  // a3 + 0x52e0                            // 0x0067277c: addiu $a3, $a3, 0x52e0
    a2 = sp + 0x30;                                             // 0x00672780: addiu $a2, $sp, 0x30
    v1 = 3;                                                     // 0x00672784: addiu $v1, $zero, 3
label_0x672788:
    v0 = *(vec128_t*)(a3);                                      // 0x00672788: lq $v0, 0($a3)
    v1 = v1 + -1;                                               // 0x0067278c: addiu $v1, $v1, -1
    *(vec128_t*)(a2) = v0;                                      // 0x00672790: sq $v0, 0($a2)
    a3 = a3 + 0x10;                                             // 0x00672794: addiu $a3, $a3, 0x10
    a2 = a2 + 0x10;                                             // 0x00672798: addiu $a2, $a2, 0x10
    if (v1 > 0) goto label_0x672788;                            // 0x0067279c: bgtz $v1, 0x672788
    /* nop */                                                   // 0x006727a0: nop 
    v0 = (int64_t)a1 << 0x38;                                   // 0x006727a4: dsll32 $v0, $a1, 0x18
    v1 = (int64_t)a0 << 0x38;                                   // 0x006727a8: dsll32 $v1, $a0, 0x18
    v0 = (int64_t)v0 >> 0x38;                                   // 0x006727ac: dsra32 $v0, $v0, 0x18
    v1 = (int64_t)v1 >> 0x38;                                   // 0x006727b0: dsra32 $v1, $v1, 0x18
    v0 = v0 << 2;                                               // 0x006727b4: sll $v0, $v0, 2
    v1 = v1 << 1;                                               // 0x006727b8: sll $v1, $v1, 1
    a1 = v0 + sp;                                               // 0x006727bc: addu $a1, $v0, $sp
    t2 = sp + 0x14;                                             // 0x006727c0: addiu $t2, $sp, 0x14
    v0 = 0x72 << 16;                                            // 0x006727c4: lui $v0, 0x72
    t0 = sp + 0x16;                                             // 0x006727c8: addiu $t0, $sp, 0x16
    v0 = 0x007252c0;  // v0 + 0x52c0                            // 0x006727cc: addiu $v0, $v0, 0x52c0
    t1 = sp + 0x1c;                                             // 0x006727d0: addiu $t1, $sp, 0x1c
    v0 = v0 + v1;                                               // 0x006727d4: addu $v0, $v0, $v1
    a3 = sp + 0x1e;                                             // 0x006727d8: addiu $a3, $sp, 0x1e
    a2 = *(int16_t*)(v0);                                       // 0x006727dc: lh $a2, 0($v0)
    v1 = 0x18;                                                  // 0x006727e0: addiu $v1, $zero, 0x18
    a0 = sp + 0x10;                                             // 0x006727e4: addiu $a0, $sp, 0x10
    *(uint16_t*)((sp) + 0x10) = a2;                             // 0x006727e8: sh $a2, 0x10($sp)
    v0 = -1;                                                    // 0x006727ec: addiu $v0, $zero, -1
    *(uint16_t*)((sp) + 0x12) = v1;                             // 0x006727f0: sh $v1, 0x12($sp)
    v1 = *(int8_t*)((a1) + 0x32);                               // 0x006727f4: lb $v1, 0x32($a1)
    *(uint16_t*)(t2) = v1;                                      // 0x006727f8: sh $v1, 0($t2)
    v1 = *(int8_t*)((a1) + 0x33);                               // 0x006727fc: lb $v1, 0x33($a1)
    *(uint16_t*)(t0) = v1;                                      // 0x00672800: sh $v1, 0($t0)
    *(uint32_t*)((sp) + 0x18) = v0;                             // 0x00672804: sw $v0, 0x18($sp)
    v0 = *(int8_t*)((a1) + 0x30);                               // 0x00672808: lb $v0, 0x30($a1)
    *(uint16_t*)(t1) = v0;                                      // 0x0067280c: sh $v0, 0($t1)
    v0 = *(int8_t*)((a1) + 0x31);                               // 0x00672810: lb $v0, 0x31($a1)
    *(uint16_t*)(a3) = v0;                                      // 0x00672814: sh $v0, 0($a3)
    v1 = *(int16_t*)(t1);                                       // 0x00672818: lh $v1, 0($t1)
    v0 = *(int16_t*)(t2);                                       // 0x0067281c: lh $v0, 0($t2)
    v0 = v1 + v0;                                               // 0x00672820: addu $v0, $v1, $v0
    *(uint16_t*)((sp) + 0x20) = v0;                             // 0x00672824: sh $v0, 0x20($sp)
    v1 = *(int16_t*)(a3);                                       // 0x00672828: lh $v1, 0($a3)
    v0 = *(int16_t*)(t0);                                       // 0x0067282c: lh $v0, 0($t0)
    v0 = v1 + v0;                                               // 0x00672830: addu $v0, $v1, $v0
    func_001ab230();  // 1ab230                                 // 0x00672834: jal 0x1ab230
    *(uint16_t*)((sp) + 0x22) = v0;                             // 0x00672838: sh $v0, 0x22($sp)
    ra = *(int64_t*)(sp);                                       // 0x0067283c: ld $ra, 0($sp)
    return;                                                     // 0x00672840: jr $ra
    sp = sp + 0x60;                                             // 0x00672844: addiu $sp, $sp, 0x60
}